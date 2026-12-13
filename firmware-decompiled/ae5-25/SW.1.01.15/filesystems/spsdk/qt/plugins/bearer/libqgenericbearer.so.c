/* Ghidra decompilation; not original vendor source. */
/* Program: libqgenericbearer.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000102d0 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 000102fc */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010308 */

/* WARNING: Removing unreachable block (ram,0x0001031c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001032c @ 0001032c */

/* WARNING: Removing unreachable block (ram,0x0001033c) */
/* WARNING: Removing unreachable block (ram,0x00010342) */

void FUN_0001032c(void)

{
  return;
}



/* FUNCTION FUN_00010358 @ 00010358 */

/* WARNING: Removing unreachable block (ram,0x00010370) */
/* WARNING: Removing unreachable block (ram,0x00010376) */

void FUN_00010358(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001038c */

void _FINI_0(void)

{
  if (DAT_00021028 == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001032c();
    DAT_00021028 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000103cc */

/* WARNING: Removing unreachable block (ram,0x00010370) */
/* WARNING: Removing unreachable block (ram,0x00010376) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION _DT_FINI @ 000103d0 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


