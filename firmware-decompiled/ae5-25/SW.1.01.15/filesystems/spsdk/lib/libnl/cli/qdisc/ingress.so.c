/* Ghidra decompilation; not original vendor source. */
/* Program: ingress.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010360 */

void _DT_INIT(void)

{
  FUN_000103f0();
  return;
}



/* FUNCTION __cxa_finalize @ 00010390 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION puts @ 0001039c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 000103b4 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION entry @ 000103d0 */

void processEntry entry(void)

{
  (*(code *)&LAB_000103c4)(0x21058);
  return;
}



/* FUNCTION _INIT_1 @ 000103e0 */

void _INIT_1(void)

{
  (*(code *)&LAB_00010384)(0x21058);
  return;
}



/* FUNCTION FUN_000103f0 @ 000103f0 */

/* WARNING: Removing unreachable block (ram,0x00010404) */

void FUN_000103f0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010414 @ 00010414 */

/* WARNING: Removing unreachable block (ram,0x00010424) */
/* WARNING: Removing unreachable block (ram,0x0001042a) */

void FUN_00010414(void)

{
  return;
}



/* FUNCTION FUN_00010440 @ 00010440 */

/* WARNING: Removing unreachable block (ram,0x00010458) */
/* WARNING: Removing unreachable block (ram,0x0001045e) */

void FUN_00010440(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010474 */

void _FINI_0(void)

{
  if (DAT_00021070 == '\0') {
    __cxa_finalize(DAT_00021034);
    FUN_00010414();
    DAT_00021070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000104b4 */

/* WARNING: Removing unreachable block (ram,0x00010458) */
/* WARNING: Removing unreachable block (ram,0x0001045e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000104b8 @ 000104b8 */

void FUN_000104b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24 [2];
  
  do {
    local_24[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010514,&DAT_00021038,local_24);
    if (iVar1 == -1) {
      return;
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-qdisc-add [...] ingress\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Attach ingress to eth1\n    nl-qdisc-add --dev=eth1 --parent=root ingress"
      );
  return;
}



/* FUNCTION _DT_FINI @ 0001050c */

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



/* FUNCTION puts @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


