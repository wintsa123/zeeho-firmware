/* Ghidra decompilation; not original vendor source. */
/* Program: padlock.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000102e4 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 00010310 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 0001031c */

/* WARNING: Removing unreachable block (ram,0x00010330) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010340 @ 00010340 */

/* WARNING: Removing unreachable block (ram,0x00010350) */
/* WARNING: Removing unreachable block (ram,0x00010356) */

void FUN_00010340(void)

{
  return;
}



/* FUNCTION FUN_0001036c @ 0001036c */

/* WARNING: Removing unreachable block (ram,0x00010384) */
/* WARNING: Removing unreachable block (ram,0x0001038a) */

void FUN_0001036c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000103a0 */

void _FINI_0(void)

{
  if (DAT_00021028 == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_00010340();
    DAT_00021028 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000103e0 */

/* WARNING: Removing unreachable block (ram,0x00010384) */
/* WARNING: Removing unreachable block (ram,0x0001038a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION bind_engine @ 000103e4 */

undefined4 bind_engine(void)

{
  return 0;
}



/* FUNCTION v_check @ 000103e8 */

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x30000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x30000;
  }
  return uVar1;
}



/* FUNCTION _DT_FINI @ 000103f8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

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


