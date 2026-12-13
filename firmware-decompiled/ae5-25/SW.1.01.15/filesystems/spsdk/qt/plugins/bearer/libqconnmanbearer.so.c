/* Ghidra decompilation; not original vendor source. */
/* Program: libqconnmanbearer.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000102e0 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 0001030c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010318 */

/* WARNING: Removing unreachable block (ram,0x0001032c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001033c @ 0001033c */

/* WARNING: Removing unreachable block (ram,0x0001034c) */
/* WARNING: Removing unreachable block (ram,0x00010352) */

void FUN_0001033c(void)

{
  return;
}



/* FUNCTION FUN_00010368 @ 00010368 */

/* WARNING: Removing unreachable block (ram,0x00010380) */
/* WARNING: Removing unreachable block (ram,0x00010386) */

void FUN_00010368(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001039c */

void _FINI_0(void)

{
  if (DAT_00021028 == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001033c();
    DAT_00021028 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000103dc */

/* WARNING: Removing unreachable block (ram,0x00010380) */
/* WARNING: Removing unreachable block (ram,0x00010386) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION _DT_FINI @ 000103e0 */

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


