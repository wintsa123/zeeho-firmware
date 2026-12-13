/* Ghidra decompilation; not original vendor source. */
/* Program: htb.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010628 */

void _DT_INIT(void)

{
  FUN_0001075c();
  return;
}



/* FUNCTION nl_cli_tc_register @ 0001064c */

void nl_cli_tc_register(void)

{
  nl_cli_tc_register();
  return;
}



/* FUNCTION __cxa_finalize @ 00010658 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION nl_cli_fatal @ 00010664 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION nl_cli_parse_u32 @ 00010670 */

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}



/* FUNCTION rtnl_htb_set_prio @ 0001067c */

void rtnl_htb_set_prio(void)

{
  rtnl_htb_set_prio();
  return;
}



/* FUNCTION rtnl_htb_set_defcls @ 00010688 */

void rtnl_htb_set_defcls(void)

{
  rtnl_htb_set_defcls();
  return;
}



/* FUNCTION puts @ 00010694 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION rtnl_htb_set_rate @ 000106a0 */

void rtnl_htb_set_rate(void)

{
  rtnl_htb_set_rate();
  return;
}



/* FUNCTION getopt_long @ 000106b8 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION rtnl_htb_set_quantum @ 000106c4 */

void rtnl_htb_set_quantum(void)

{
  rtnl_htb_set_quantum();
  return;
}



/* FUNCTION rtnl_htb_set_ceil @ 000106d0 */

void rtnl_htb_set_ceil(void)

{
  rtnl_htb_set_ceil();
  return;
}



/* FUNCTION rtnl_htb_set_cbuffer @ 000106dc */

void rtnl_htb_set_cbuffer(void)

{
  rtnl_htb_set_cbuffer();
  return;
}



/* FUNCTION rtnl_htb_set_rbuffer @ 000106e8 */

void rtnl_htb_set_rbuffer(void)

{
  rtnl_htb_set_rbuffer();
  return;
}



/* FUNCTION nl_cli_tc_unregister @ 000106f8 */

void nl_cli_tc_unregister(void)

{
  nl_cli_tc_unregister();
  return;
}



/* FUNCTION rtnl_htb_set_rate2quantum @ 00010704 */

void rtnl_htb_set_rate2quantum(void)

{
  rtnl_htb_set_rate2quantum();
  return;
}



/* FUNCTION nl_size2int @ 00010710 */

void nl_size2int(void)

{
  nl_size2int();
  return;
}



/* FUNCTION entry @ 0001071c */

void processEntry entry(void)

{
  nl_cli_tc_unregister(&DAT_00022140);
  nl_cli_tc_unregister(&DAT_00022128);
  return;
}



/* FUNCTION _INIT_1 @ 0001073c */

void _INIT_1(void)

{
  nl_cli_tc_register(&DAT_00022128);
  nl_cli_tc_register(&DAT_00022140);
  return;
}



/* FUNCTION FUN_0001075c @ 0001075c */

/* WARNING: Removing unreachable block (ram,0x00010770) */

void FUN_0001075c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010780 @ 00010780 */

/* WARNING: Removing unreachable block (ram,0x00010790) */
/* WARNING: Removing unreachable block (ram,0x00010796) */

void FUN_00010780(void)

{
  return;
}



/* FUNCTION FUN_000107ac @ 000107ac */

/* WARNING: Removing unreachable block (ram,0x000107c4) */
/* WARNING: Removing unreachable block (ram,0x000107ca) */

void FUN_000107ac(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000107e0 */

void _FINI_0(void)

{
  if (DAT_00022158 == '\0') {
    __cxa_finalize(DAT_00022064);
    FUN_00010780();
    DAT_00022158 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010820 */

/* WARNING: Removing unreachable block (ram,0x000107c4) */
/* WARNING: Removing unreachable block (ram,0x000107ca) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010824 @ 00010824 */

void FUN_00010824(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  undefined4 local_6c [2];
  int iStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined **ppuStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_40;
  undefined4 *local_34;
  undefined4 local_2c [2];
  
switchD_0001086e_default:
  local_2c[0] = 0;
  local_40 = local_2c;
  iVar1 = getopt_long(param_2,param_3,&DAT_00010a2c,&DAT_00022068);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    puts(
        "Usage: nl-class-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --rate=RATE           Rate limit.\n     --ceil=RATE           Rate limit while borrowing (default: equal to --rate).\n     --prio=PRIO           Priority, lower is served first (default: 0).\n     --quantum=SIZE        Amount of bytes to serve at once (default: rate/r2q).\n     --burst=SIZE          Max charge size of rate burst buffer (default: auto).\n     --cburst=SIZE         Max charge size of ceil rate burst buffer (default: auto)\n\nEXAMPLE    # Attach class 1:1 to htb qdisc 1: and rate limit it to 20mbit\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 htb --rate=20mbit"
        );
    return;
  }
  switch(iVar1) {
  case 0x101:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (-1 < iVar1) {
      rtnl_htb_set_rate(param_1);
      goto switchD_0001086e_default;
    }
    break;
  case 0x102:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_00010936;
    rtnl_htb_set_quantum(param_1);
    goto switchD_0001086e_default;
  case 0x103:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_00010942;
    rtnl_htb_set_ceil(param_1);
    goto switchD_0001086e_default;
  case 0x104:
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_prio(param_1,uVar2);
    goto switchD_0001086e_default;
  case 0x105:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_0001094e;
    rtnl_htb_set_rbuffer(param_1);
    goto switchD_0001086e_default;
  case 0x106:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (-1 < iVar1) {
      rtnl_htb_set_cbuffer(param_1);
      goto switchD_0001086e_default;
    }
    iVar1 = nl_cli_fatal(iVar1,"Unable to parse cburst \"%s\": Invalid format.",*local_34);
    break;
  default:
    goto switchD_0001086e_default;
  }
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse htb rate \"%s\": Invalid format.",*local_34);
LAB_00010936:
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse quantum \"%s\": Invalid format.",*local_34);
LAB_00010942:
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse htb ceil rate \"%s\": Invalid format.",*local_34);
LAB_0001094e:
  nl_cli_fatal(iVar1,"Unable to parse burst \"%s\": Invalid format.",*local_34);
  iStack_64 = extraout_r3 << 0x10;
  UNRECOVERED_JUMPTABLE = (code *)0x1095b;
  ppuStack_50 = &__DT_PLTGOT;
  puStack_54 = &DAT_00022068;
  uStack_58 = 0;
  puStack_5c = &DAT_00010a2c;
  uStack_60 = param_2;
  uStack_4c = param_1;
  puStack_48 = local_2c;
LAB_000109aa:
  local_6c[0] = 0;
  iVar1 = getopt_long(0,extraout_r3 << 4,&DAT_00010dd0,&DAT_000220e8,local_6c);
  if (iVar1 == -1) goto LAB_000109dc;
  if (iVar1 == 0x101) {
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_rate2quantum(0,uVar2);
    goto LAB_000109aa;
  }
  if (iVar1 == 0x102) {
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_defcls(0,uVar2);
  }
  else if (iVar1 == 0x68) {
    puts(
        "Usage: nl-qdisc-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --r2q=DIV             Rate to quantum divisor (default: 10)\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create htb root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: htb --default=10"
        );
LAB_000109dc:
                    /* WARNING: Could not recover jumptable at 0x000109de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  goto LAB_000109aa;
}



/* FUNCTION _DT_FINI @ 00010a24 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION nl_cli_tc_register @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00023004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00023008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_parse_u32 @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_u32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_prio @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_prio(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_defcls @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_defcls(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_rate @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_rate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_quantum @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_quantum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_ceil @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_ceil(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_cbuffer @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_cbuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_rbuffer @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_rbuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_htb_set_rate2quantum @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_htb_set_rate2quantum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_size2int @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void nl_size2int(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


