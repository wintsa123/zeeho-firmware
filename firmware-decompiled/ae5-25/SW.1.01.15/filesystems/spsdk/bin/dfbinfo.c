/* Ghidra decompilation; not original vendor source. */
/* Program: dfbinfo | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010730 */

void _DT_INIT(void)

{
  FUN_00010968();
  return;
}



/* FUNCTION abort @ 00010750 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION DirectFBSetOption @ 0001075c */

void DirectFBSetOption(void)

{
  DirectFBSetOption();
  return;
}



/* FUNCTION __libc_start_main @ 00010768 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION putchar @ 00010774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION DirectFBCreate @ 00010790 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION DirectFBError @ 0001079c */

void DirectFBError(void)

{
  DirectFBError();
  return;
}



/* FUNCTION printf @ 000107a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION direct_calloc @ 000107b4 */

void direct_calloc(void)

{
  direct_calloc();
  return;
}



/* FUNCTION direct_messages_warn @ 000107c0 */

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}



/* FUNCTION __monstartup @ 000107cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION puts @ 000107d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 000107e4 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION DirectFBErrorFatal @ 000107f0 */

void DirectFBErrorFatal(void)

{
  DirectFBErrorFatal();
  return;
}



/* FUNCTION __gnu_mcount_nc @ 000107fc */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION direct_free @ 00010808 */

void direct_free(void)

{
  direct_free();
  return;
}



/* FUNCTION _INIT_1 @ 000108d0 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 000108e0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010818_1,in_stack_00000000,&uStack00000004,FUN_00011200 + 1,&DAT_00011241
                    ,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00010928 */

void __gmon_start__(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}



/* FUNCTION FUN_00010968 @ 00010968 */

/* WARNING: Removing unreachable block (ram,0x0001097c) */

void FUN_00010968(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}



/* FUNCTION FUN_0001098c @ 0001098c */

/* WARNING: Removing unreachable block (ram,0x000109a0) */
/* WARNING: Removing unreachable block (ram,0x000109aa) */

void FUN_0001098c(void)

{
  return;
}



/* FUNCTION FUN_000109b0 @ 000109b0 */

/* WARNING: Removing unreachable block (ram,0x000109cc) */
/* WARNING: Removing unreachable block (ram,0x000109d6) */

void FUN_000109b0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000109dc */

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    FUN_0001098c();
    DAT_00023070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000109f4 */

/* WARNING: Removing unreachable block (ram,0x000109cc) */
/* WARNING: Removing unreachable block (ram,0x000109d6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011200 @ 00011200 */

void FUN_00011200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x22eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00011260 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_messages_warn @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */

void direct_messages_warn(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBSetOption @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBSetOption(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBCreate @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_calloc @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */

void direct_calloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBErrorFatal @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBErrorFatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBError @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBError(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION direct_free @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */

void direct_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


