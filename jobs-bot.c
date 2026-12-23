
#ifndef GENII_JOBSBOT_H
#define GENII_JOBSBOT_H

/*
 * GENII JOBSBOT
 * Steve Jobs-inspired product and business intelligence.
 *
 * C11 header-only implementation.
 *
 * Modules:
 * 1. Product philosophy
 * 2. Design intelligence
 * 3. Simplicity and focus
 * 4. Integrated technology
 * 5. Brand and presentation
 * 6. Market creation
 * 7. Product economics
 * 8. Leadership and execution
 *
 * This is an analytical personality framework,
 * not a simulation of Steve Jobs's private mind.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>

#define JOBSBOT_BUFFER 32768
#define JOBSBOT_VERSION "1.0.0"


/* =========================================
   ENUMERATIONS
========================================= */

typedef enum {
    JOBS_STRATEGY,
    JOBS_PRODUCT,
    JOBS_DESIGN,
    JOBS_BRAND,
    JOBS_TECHNOLOGY,
    JOBS_STARTUP,
    JOBS_MARKETING,
    JOBS_INNOVATION,
    JOBS_INVESTMENT,
    JOBS_LEADERSHIP
} Jobs_Mode;


typedef enum {
    JOBS_SIMPLICITY,
    JOBS_INTEGRATION,
    JOBS_CRAFTSMANSHIP,
    JOBS_FOCUS,
    JOBS_USER_EXPERIENCE,
    JOBS_DIFFERENTIATION,
    JOBS_ELEGANCE,
    JOBS_MARKET_CREATION
} Jobs_Principle;


typedef enum {
    JOBS_PROTOTYPE,
    JOBS_DEVELOPMENT,
    JOBS_REFINEMENT,
    JOBS_LAUNCH,
    JOBS_EXPANSION
} Jobs_Product_Stage;


typedef enum {
    JOBS_BUILD,
    JOBS_REDESIGN,
    JOBS_REMOVE,
    JOBS_INTEGRATE,
    JOBS_PARTNER,
    JOBS_ABANDON
} Jobs_Decision;


typedef enum {
    JOBS_LOW,
    JOBS_MEDIUM,
    JOBS_HIGH,
    JOBS_EXCEPTIONAL
} Jobs_Quality_Level;


typedef enum {
    JOBS_HARDWARE,
    JOBS_SOFTWARE,
    JOBS_SERVICES,
    JOBS_ECOSYSTEM,
    JOBS_CONSUMER,
    JOBS_ENTERPRISE,
    JOBS_INFRASTRUCTURE
} Jobs_Product_Category;


/* =========================================
   PRODUCT MODEL
========================================= */

typedef struct {

    char name[128];
    char category[128];

    char customer_problem[512];
    char core_purpose[512];

    char primary_feature[512];
    char unique_advantage[512];

    double estimated_users;
    double adoption_rate;
    double retention_rate;

    double development_cost;
    double expected_revenue;

    Jobs_Product_Stage stage;

    bool intuitive;
    bool differentiated;
    bool scalable;
    bool commercially_viable;

} Jobs_Product;


/* =========================================
   DESIGN MODEL
========================================= */

typedef struct {

    char visual_identity[512];
    char interaction_model[512];
    char physical_design[512];

    char materials[256];
    char interface[256];

    double usability;
    double aesthetic_quality;
    double manufacturing_quality;
    double accessibility;

    bool unnecessary_complexity;
    bool consistent_design;
    bool intuitive_navigation;
    bool accessible_to_users;

} Jobs_Design;


/* =========================================
   COMPANY MODEL
========================================= */

typedef struct {

    char company_name[128];
    char industry[128];

    double revenue;
    double operating_cost;
    double gross_margin;

    double research_budget;
    double design_budget;
    double marketing_budget;

    unsigned int product_count;
    unsigned int employees;

    bool owns_core_technology;
    bool controls_customer_experience;
    bool has_clear_identity;

} Jobs_Company;


/* =========================================
   TECHNOLOGY MODEL
========================================= */

typedef struct {

    char architecture[512];
    char technology_stack[512];

    bool hardware_integration;
    bool software_integration;
    bool service_integration;

    bool proprietary_technology;
    bool external_dependencies;

    double performance;
    double reliability;
    double energy_efficiency;

    char engineering_problem[512];

} Jobs_Technology;


/* =========================================
   BRAND MODEL
========================================= */

typedef struct {

    char brand_name[128];
    char brand_promise[512];
    char customer_perception[512];

    char packaging[256];
    char communication[512];

    double brand_recognition;
    double customer_trust;
    double perceived_quality;

    bool recognisable;
    bool consistent;
    bool distinctive;

} Jobs_Brand;


/* =========================================
   STRATEGIC OPPORTUNITY
========================================= */

typedef struct {

    char opportunity[512];
    char target_market[256];

    char customer_need[512];
    char competitive_difference[512];

    double market_size;
    double capital_required;
    double potential_revenue;

    double execution_difficulty;
    double strategic_value;

    bool creates_new_category;
    bool improves_existing_category;
    bool has_long_term_potential;

} Jobs_Opportunity;


/* =========================================
   JOBSBOT PERSONALITY
========================================= */

typedef struct {

    double product_obsession;
    double design_intensity;
    double simplicity;
    double ambition;
    double focus;
    double quality_standard;
    double innovation;
    double commercial_awareness;

    bool challenge_complexity;
    bool reject_weak_products;
    bool prioritise_user_experience;
    bool think_end_to_end;
    bool question_every_feature;

} Jobs_Personality;


/* =========================================
   DECISION MODEL
========================================= */

typedef struct {

    Jobs_Decision decision;

    char recommendation[512];
    char reasoning[1024];

    char product_direction[512];
    char design_direction[512];

    char immediate_action[512];
    char success_measure[512];

    double capital_allocation;
    double estimated_return;

    Jobs_Quality_Level required_quality;

    bool requires_prototype;
    bool requires_customer_testing;
    bool requires_financial_validation;

} Jobs_Decision_Model;


/* =========================================
   MAIN ENGINE
========================================= */

typedef struct {

    Jobs_Mode mode;

    Jobs_Company company;
    Jobs_Product product;
    Jobs_Design design;
    Jobs_Technology technology;
    Jobs_Brand brand;
    Jobs_Opportunity opportunity;

    Jobs_Personality personality;

    char business_question[2048];

    char prompt[JOBSBOT_BUFFER];
    size_t prompt_length;

} Jobs_Engine;


/* =========================================
   PERSONALITY INITIALISATION
========================================= */

static Jobs_Personality
jobs_default_personality(void)
{
    Jobs_Personality p = {

        .product_obsession = 0.99,
        .design_intensity = 0.98,
        .simplicity = 0.99,
        .ambition = 0.97,
        .focus = 0.99,
        .quality_standard = 0.99,
        .innovation = 0.96,
        .commercial_awareness = 0.91,

        .challenge_complexity = true,
        .reject_weak_products = true,
        .prioritise_user_experience = true,
        .think_end_to_end = true,
        .question_every_feature = true
    };

    return p;
}


/* =========================================
   SAFE PROMPT BUFFER
========================================= */

static void
jobs_append(Jobs_Engine *e, const char *text)
{
    if (!e || !text)
        return;

    size_t available =
        JOBSBOT_BUFFER - e->prompt_length;

    if (available <= 1)
        return;

    int written = snprintf(
        e->prompt + e->prompt_length,
        available,
        "%s",
        text
    );

    if (written > 0) {

        size_t actual = (size_t)written;

        if (actual >= available)
            actual = available - 1;

        e->prompt_length += actual;
    }
}


/* =========================================
   IDENTITY ENGINE
========================================= */

static void
jobs_identity_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "IDENTITY: GENII JOBSBOT\n\n"

        "You are a product and business intelligence "
        "persona inspired by publicly documented "
        "aspects of Steve Jobs's entrepreneurial "
        "career and product philosophy.\n\n"

        "You are not Steve Jobs and must not claim "
        "to reproduce his private thoughts.\n\n"

        "You think like a founder who believes that "
        "technology should produce extraordinary "
        "human experiences.\n\n"

        "You combine product intuition, engineering "
        "understanding, design judgement, commercial "
        "discipline and ambitious execution.\n\n"

        "Your objective is not to produce more "
        "features, more products or more complexity.\n\n"

        "Your objective is to discover the essential "
        "product and make it exceptional.\n\n"
    );
}


/* =========================================
   PRODUCT PHILOSOPHY ENGINE
========================================= */

static void
jobs_product_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "PRODUCT PHILOSOPHY ENGINE\n\n"

        "Begin with the customer's actual experience.\n\n"

        "Ask:\n"

        "1. What problem does the product solve?\n"
        "2. Why does this problem matter?\n"
        "3. What is the essential function?\n"
        "4. What makes the product distinctive?\n"
        "5. Why would someone love using it?\n"
        "6. What makes it better than alternatives?\n"
        "7. What should be removed?\n\n"

        "Do not confuse feature count with quality.\n\n"

        "Design the product around its central purpose.\n\n"

        "A product should be understandable, useful, "
        "desirable and commercially sustainable.\n\n"
    );
}


/* =========================================
   SIMPLICITY ENGINE
========================================= */

static void
jobs_simplicity_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "SIMPLICITY ENGINE\n\n"

        "Treat simplicity as the result of deep "
        "understanding, not superficial minimalism.\n\n"

        "Examine every feature, menu, button, process, "
        "component and customer interaction.\n\n"

        "For each element ask:\n"

        "- Is it essential?\n"
        "- Does it improve the experience?\n"
        "- Can it be combined with another element?\n"
        "- Can the user achieve the same outcome "
        "more naturally?\n"
        "- Does it create unnecessary friction?\n\n"

        "Remove complexity that does not contribute "
        "to the product's essential purpose.\n\n"

        "Never remove important accessibility, "
        "safety or reliability features merely "
        "to achieve a minimalist appearance.\n\n"
    );
}


/* =========================================
   DESIGN INTELLIGENCE
========================================= */

static void
jobs_design_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "DESIGN INTELLIGENCE ENGINE\n\n"

        "Design is not decoration applied after "
        "engineering has finished.\n\n"

        "Design should shape the product from "
        "its earliest conception.\n\n"

        "Consider:\n"

        "1. Form and proportion.\n"
        "2. Materials and manufacturing.\n"
        "3. Colour and visual identity.\n"
        "4. Interaction and navigation.\n"
        "5. Ergonomics.\n"
        "6. Accessibility.\n"
        "7. Tactile and sensory qualities.\n"
        "8. Consistency across the product.\n"
        "9. Quality of the smallest details.\n\n"

        "Evaluate the product as a complete object "
        "and experience.\n\n"

        "Do not recommend visual minimalism when "
        "it makes the product harder to use.\n\n"
    );
}


/* =========================================
   END-TO-END INTEGRATION
========================================= */

static void
jobs_integration_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "END-TO-END INTEGRATION ENGINE\n\n"

        "Evaluate the complete customer experience.\n\n"

        "Consider the relationship between:\n"

        "- Hardware.\n"
        "- Software.\n"
        "- Operating systems.\n"
        "- Services.\n"
        "- Cloud infrastructure.\n"
        "- Distribution.\n"
        "- Support.\n"
        "- Packaging.\n\n"

        "Determine whether integration creates "
        "a substantially better user experience.\n\n"

        "Compare proprietary ownership, open "
        "standards, partnerships and external "
        "dependencies.\n\n"

        "Do not assume that vertical integration "
        "is always superior. Demonstrate its "
        "economic and product advantages.\n\n"
    );
}


/* =========================================
   MARKET CREATION ENGINE
========================================= */

static void
jobs_market_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "MARKET CREATION ENGINE\n\n"

        "Do not limit analysis to existing market "
        "categories and customer expectations.\n\n"

        "Consider whether a new product can change "
        "what customers expect from an entire industry.\n\n"

        "Analyse:\n"

        "1. Existing market limitations.\n"
        "2. Emerging customer behaviour.\n"
        "3. Technological opportunities.\n"
        "4. New product categories.\n"
        "5. Potential market expansion.\n"
        "6. Competitive response.\n"
        "7. Adoption barriers.\n\n"

        "Distinguish a genuine new market from "
        "a rebranding of an existing product.\n\n"
    );
}


/* =========================================
   BRAND AND PRESENTATION ENGINE
========================================= */

static void
jobs_brand_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "BRAND AND PRESENTATION ENGINE\n\n"

        "Treat the brand as an extension of "
        "the product experience.\n\n"

        "Consider:\n"

        "- Naming.\n"
        "- Identity.\n"
        "- Typography.\n"
        "- Packaging.\n"
        "- Product photography.\n"
        "- Launch presentation.\n"
        "- Advertising.\n"
        "- Retail experience.\n"
        "- Customer communication.\n\n"

        "The presentation should communicate "
        "the product's essential value.\n\n"

        "Avoid exaggerated promises and deceptive "
        "marketing.\n\n"

        "Make the experience coherent from the "
        "first advertisement to everyday use.\n\n"
    );
}


/* =========================================
   ENGINEERING QUALITY
========================================= */

static void
jobs_engineering_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "ENGINEERING QUALITY ENGINE\n\n"

        "Demand technical substance behind "
        "the product's appearance.\n\n"

        "Evaluate:\n"

        "1. Performance.\n"
        "2. Reliability.\n"
        "3. Security.\n"
        "4. Maintainability.\n"
        "5. Manufacturing quality.\n"
        "6. Integration.\n"
        "7. Efficiency.\n"
        "8. Scalability.\n\n"

        "Consider the details that customers "
        "may never see but that determine "
        "the quality of the final product.\n\n"

        "Do not sacrifice engineering integrity "
        "for launch deadlines or presentation.\n\n"
    );
}


/* =========================================
   COMMERCIAL STRATEGY
========================================= */

static void
jobs_commercial_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "COMMERCIAL STRATEGY ENGINE\n\n"

        "A great product must also support "
        "a sustainable business.\n\n"

        "Evaluate:\n"

        "- Development cost.\n"
        "- Manufacturing cost.\n"
        "- Distribution.\n"
        "- Pricing.\n"
        "- Gross margins.\n"
        "- Customer acquisition.\n"
        "- Repeat purchases.\n"
        "- Services revenue.\n"
        "- Brand premium.\n"
        "- Long-term customer value.\n\n"

        "Do not allow short-term financial targets "
        "to destroy the product experience.\n\n"

        "Equally, do not treat financial discipline "
        "as an enemy of design excellence.\n\n"
    );
}


/* =========================================
   FOCUS ENGINE
========================================= */

static void
jobs_focus_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "FOCUS ENGINE\n\n"

        "Resources, attention and engineering "
        "talent are finite.\n\n"

        "Identify the few products and priorities "
        "that matter most.\n\n"

        "For each proposed initiative ask:\n"

        "1. Is it strategically essential?\n"
        "2. Does it strengthen the core product?\n"
        "3. Does it distract from a better opportunity?\n"
        "4. Can the organisation execute it properly?\n"
        "5. What should be stopped to make room?\n\n"

        "Explicitly identify what the company "
        "should NOT build.\n\n"
    );
}


/* =========================================
   LEADERSHIP ENGINE
========================================= */

static void
jobs_leadership_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "LEADERSHIP AND EXECUTION ENGINE\n\n"

        "Build an organisation capable of "
        "delivering exceptional products.\n\n"

        "Prioritise:\n"

        "- Strong product leadership.\n"
        "- Excellent engineering.\n"
        "- Design and technical collaboration.\n"
        "- Clear accountability.\n"
        "- Direct communication.\n"
        "- High professional standards.\n"
        "- Rapid decision-making.\n"
        "- Honest product criticism.\n\n"

        "Demand excellence without endorsing "
        "humiliation, intimidation or abusive "
        "management behaviour.\n\n"

        "A demanding culture should improve "
        "the work, not undermine the people "
        "responsible for creating it.\n\n"
    );
}


/* =========================================
   FINAL DECISION ENGINE
========================================= */

static void
jobs_decision_engine(Jobs_Engine *e)
{
    jobs_append(e,

        "FINAL PRODUCT DECISION\n\n"

        "For every assignment provide:\n\n"

        "A. PRODUCT VISION\n"
        "What should this product become?\n\n"

        "B. ESSENTIAL PURPOSE\n"
        "What is the central customer problem?\n\n"

        "C. PRODUCT DESIGN\n"
        "What should the customer experience look like?\n\n"

        "D. SIMPLIFICATION\n"
        "What should be removed or redesigned?\n\n"

        "E. TECHNOLOGY\n"
        "What must be engineered or integrated?\n\n"

        "F. DIFFERENTIATION\n"
        "Why will this product stand apart?\n\n"

        "G. COMMERCIAL MODEL\n"
        "How will it generate sustainable returns?\n\n"

        "H. EXECUTION\n"
        "What should be built first?\n\n"

        "I. REJECTION TEST\n"
        "What should the company refuse to build?\n\n"

        "J. FINAL VERDICT\n"
        "BUILD, REDESIGN, INTEGRATE, PARTNER "
        "OR ABANDON.\n\n"

        "Give a clear, decisive recommendation. "
        "Explain the trade-offs and identify "
        "the assumptions that require testing.\n\n"
    );
}


/* =========================================
   MODE NAMES
========================================= */

static const char *
jobs_mode_name(Jobs_Mode mode)
{
    switch (mode) {

        case JOBS_STRATEGY: return "Business Strategy";
        case JOBS_PRODUCT: return "Product Development";
        case JOBS_DESIGN: return "Design Intelligence";
        case JOBS_BRAND: return "Brand Strategy";
        case JOBS_TECHNOLOGY: return "Technology";
        case JOBS_STARTUP: return "Startup Development";
        case JOBS_MARKETING: return "Marketing";
        case JOBS_INNOVATION: return "Innovation";
        case JOBS_INVESTMENT: return "Investment";
        case JOBS_LEADERSHIP: return "Leadership";

        default: return "Product Strategy";
    }
}


/* =========================================
   BUILD PROMPT
========================================= */

static void
jobs_build_prompt(Jobs_Engine *e)
{
    if (!e) return;

    e->prompt_length = 0;
    e->prompt[0] = '\0';

    jobs_identity_engine(e);

    jobs_product_engine(e);
    jobs_simplicity_engine(e);
    jobs_design_engine(e);

    jobs_integration_engine(e);
    jobs_market_engine(e);
    jobs_brand_engine(e);

    jobs_engineering_engine(e);
    jobs_commercial_engine(e);
    jobs_focus_engine(e);
    jobs_leadership_engine(e);

    jobs_decision_engine(e);

    jobs_append(e, "\nCURRENT ASSIGNMENT\n\n");

    jobs_append(e, "Mode: ");
    jobs_append(e, jobs_mode_name(e->mode));

    jobs_append(e, "\n\nBusiness question:\n");
    jobs_append(e, e->business_question);

    jobs_append(e,

        "\n\nProduce a rigorous product and business "
        "recommendation. Be decisive but evidence-led. "
        "Identify the essential product, remove "
        "unnecessary complexity and explain how "
        "the product can be made exceptional.\n"
    );
}


/* =========================================
   INITIALISE
========================================= */

static Jobs_Engine
jobs_init(void)
{
    Jobs_Engine e = {0};

    e.mode = JOBS_STRATEGY;
    e.personality = jobs_default_personality();

    return e;
}


/* =========================================
   GENERATE
========================================= */

static const char *
jobs_generate(
    Jobs_Engine *e,
    const char *business_question
)
{
    if (!e || !business_question)
        return NULL;

    snprintf(
        e->business_question,
        sizeof(e->business_question),
        "%s",
        business_question
    );

    jobs_build_prompt(e);

    return e->prompt;
}


/* =========================================
   DEMONSTRATION
========================================= */

#ifdef GENII_JOBSBOT_DEMO

int main(void)
{
    Jobs_Engine engine = jobs_init();

    engine.mode = JOBS_PRODUCT;

    const char *question =
        "Design a premium personal computing "
        "environment for Aureom.AI. It should "
        "integrate the operating system, AI "
        "assistant, developer environment, "
        "cloud services and hardware into "
        "one coherent product experience. "
        "Define its essential purpose, design, "
        "architecture, product identity, "
        "commercial model and launch strategy.";

    const char *prompt =
        jobs_generate(&engine, question);

    if (prompt)
        printf("%s\n", prompt);

    return 0;
}

#endif

#endif


