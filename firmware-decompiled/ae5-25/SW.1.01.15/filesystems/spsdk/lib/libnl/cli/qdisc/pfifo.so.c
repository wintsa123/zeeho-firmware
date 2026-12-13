/* Ghidra decompilation; not original vendor source. */
/* Program: pfifo.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000103f4 */

void _DT_INIT(void)

{
  FUN_0001049c();
  return;
}



/* FUNCTION __cxa_finalize @ 00010424 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION nl_cli_parse_u32 @ 00010430 */

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}



/* FUNCTION rtnl_qdisc_fifo_set_limit @ 0001043c */

void rtnl_qdisc_fifo_set_limit(void)

{
  rtnl_qdisc_fifo_set_limit();
  return;
}



/* FUNCTION puts @ 00010448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010460 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION entry @ 0001047c */

void processEntry entry(void)

{
  (*(code *)&LAB_00010470)(0x21074);
  return;
}



/* FUNCTION _INIT_1 @ 0001048c */

void _INIT_1(void)

{
  (*(code *)&LAB_00010418)(0x21074);
  return;
}



/* FUNCTION FUN_0001049c @ 0001049c */

/* WARNING: Removing unreachable block (ram,0x000104b0) */

void FUN_0001049c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000104c0 @ 000104c0 */

/* WARNING: Removing unreachable block (ram,0x000104d0) */
/* WARNING: Removing unreachable block (ram,0x000104d6) */

void FUN_000104c0(void)

{
  return;
}



/* FUNCTION FUN_000104ec @ 000104ec */

/* WARNING: Removing unreachable block (ram,0x00010504) */
/* WARNING: Removing unreachable block (ram,0x0001050a) */

void FUN_000104ec(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010520 */

void _FINI_0(void)

{
  if (DAT_0002108c == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000104c0();
    DAT_0002108c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010560 */

/* WARNING: Removing unreachable block (ram,0x00010504) */
/* WARNING: Removing unreachable block (ram,0x0001050a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010564 @ 00010564 */

void FUN_00010564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];
  
  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000105ec,&DAT_00021044,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x101) {
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fifo_set_limit(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] pfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of packets.\n\nEXAMPLE    # Attach pfifo with a 32 packet limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root pfifo --limit=32"
      );
  return;
}



/* FUNCTION _DT_FINI @ 000105e4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION nl_cli_tc_register @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_parse_u32 @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_u32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_fifo_set_limit @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fifo_set_limit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


