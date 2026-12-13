/* Ghidra decompilation; not original vendor source. */
/* Program: setprop | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000103d0 */

void _DT_INIT(void)

{
  FUN_000104bc();
  return;
}



/* FUNCTION property_set @ 000103f0 */

void property_set(void)

{
  property_set();
  return;
}



/* FUNCTION __system_properties_init @ 000103fc */

void __system_properties_init(void)

{
  __system_properties_init();
  return;
}



/* FUNCTION __libc_start_main @ 00010408 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION fputs @ 00010420 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION abort @ 0001042c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION entry @ 0001048c */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010438_1,in_stack_00000000,&uStack00000004,0x1054d,&DAT_0001058d,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000104bc @ 000104bc */

/* WARNING: Removing unreachable block (ram,0x000104d0) */

void FUN_000104bc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000104e0 @ 000104e0 */

/* WARNING: Removing unreachable block (ram,0x000104f4) */
/* WARNING: Removing unreachable block (ram,0x000104fe) */

void FUN_000104e0(void)

{
  return;
}



/* FUNCTION FUN_00010504 @ 00010504 */

/* WARNING: Removing unreachable block (ram,0x00010520) */
/* WARNING: Removing unreachable block (ram,0x0001052a) */

void FUN_00010504(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010530 */

void _FINI_0(void)

{
  if (DAT_00021034 == '\0') {
    FUN_000104e0();
    DAT_00021034 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010548 */

/* WARNING: Removing unreachable block (ram,0x00010520) */
/* WARNING: Removing unreachable block (ram,0x0001052a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001054c @ 0001054c */

void FUN_0001054c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ef4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010590 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __system_properties_init @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void __system_properties_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION property_set @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void property_set(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


