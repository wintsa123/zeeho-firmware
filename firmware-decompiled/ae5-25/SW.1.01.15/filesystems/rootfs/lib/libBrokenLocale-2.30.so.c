/* Ghidra decompilation; not original vendor source. */
/* Program: libBrokenLocale-2.30.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001033c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 0001035c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION nl_langinfo @ 00010374 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
  char *pcVar1;
  
  pcVar1 = nl_langinfo(__item);
  return pcVar1;
}



/* FUNCTION entry @ 00010380 */

/* WARNING: Removing unreachable block (ram,0x00010394) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000103a4 @ 000103a4 */

/* WARNING: Removing unreachable block (ram,0x000103b4) */
/* WARNING: Removing unreachable block (ram,0x000103ba) */

void FUN_000103a4(void)

{
  return;
}



/* FUNCTION FUN_000103d0 @ 000103d0 */

/* WARNING: Removing unreachable block (ram,0x000103e8) */
/* WARNING: Removing unreachable block (ram,0x000103ee) */

void FUN_000103d0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010404 */

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021028);
    FUN_000103a4();
    DAT_0002102c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010444 */

/* WARNING: Removing unreachable block (ram,0x000103e8) */
/* WARNING: Removing unreachable block (ram,0x000103ee) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION __ctype_get_mb_cur_max @ 00010448 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t __ctype_get_mb_cur_max(void)

{
  char *pcVar1;
  size_t local_2c [7];
  
  pcVar1 = nl_langinfo(0xd);
  local_2c[0] = 1;
  local_2c[1] = 1;
  local_2c[2] = 1;
  local_2c[3] = 2;
  local_2c[4] = 2;
  local_2c[5] = 3;
  local_2c[6] = 4;
  return local_2c[(int)pcVar1];
}



/* FUNCTION _DT_FINI @ 00010478 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __cxa_finalize @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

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



/* FUNCTION __gmon_start__ @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_langinfo @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * nl_langinfo(nl_item __item)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


