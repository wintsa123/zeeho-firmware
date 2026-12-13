/* Ghidra decompilation; not original vendor source. */
/* Program: dbus-uuidgen | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010688 */

void _DT_INIT(void)

{
  FUN_00010928();
  return;
}



/* FUNCTION strcmp @ 000106a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION dbus_free @ 000106b4 */

void dbus_free(void)

{
  dbus_free();
  return;
}



/* FUNCTION printf @ 000106c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION dbus_error_init @ 000106cc */

void dbus_error_init(void)

{
  dbus_error_init();
  return;
}



/* FUNCTION fwrite @ 000106d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION dbus_error_free @ 000106e4 */

void dbus_error_free(void)

{
  dbus_error_free();
  return;
}



/* FUNCTION puts @ 000106f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION __libc_start_main @ 000106fc */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION dbus_internal_do_not_use_get_uuid @ 00010708 */

void dbus_internal_do_not_use_get_uuid(void)

{
  dbus_internal_do_not_use_get_uuid();
  return;
}



/* FUNCTION exit @ 00010720 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION strlen @ 0001072c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 00010738 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION dbus_set_error @ 00010744 */

void dbus_set_error(void)

{
  dbus_set_error();
  return;
}



/* FUNCTION dbus_error_is_set @ 00010750 */

void dbus_error_is_set(void)

{
  dbus_error_is_set();
  return;
}



/* FUNCTION dbus_internal_do_not_use_create_uuid @ 0001075c */

void dbus_internal_do_not_use_create_uuid(void)

{
  dbus_internal_do_not_use_create_uuid();
  return;
}



/* FUNCTION strncmp @ 00010768 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00010774 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION entry @ 000108f8 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010780_1,in_stack_00000000,&uStack00000004,0x10a39,&DAT_00010a79,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010928 @ 00010928 */

/* WARNING: Removing unreachable block (ram,0x0001093c) */

void FUN_00010928(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001094c @ 0001094c */

/* WARNING: Removing unreachable block (ram,0x00010960) */
/* WARNING: Removing unreachable block (ram,0x0001096a) */

void FUN_0001094c(void)

{
  return;
}



/* FUNCTION FUN_00010970 @ 00010970 */

/* WARNING: Removing unreachable block (ram,0x0001098c) */
/* WARNING: Removing unreachable block (ram,0x00010996) */

void FUN_00010970(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001099c */

void _FINI_0(void)

{
  if (DAT_00021064 == '\0') {
    FUN_0001094c();
    DAT_00021064 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000109b4 */

/* WARNING: Removing unreachable block (ram,0x0001098c) */
/* WARNING: Removing unreachable block (ram,0x00010996) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000109b8 @ 000109b8 */

void FUN_000109b8(char *param_1,int param_2)

{
  char *param2;
  
  param2 = "dbus-uuidgen";
  if (param_1 != (char *)0x0) {
    param2 = param_1;
  }
  fprintf(stderr,"Usage: %s [--ensure[=FILENAME]] [--get[=FILENAME]]\n",param2);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}



/* FUNCTION FUN_000109e8 @ 000109e8 */

uint FUN_000109e8(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 extraout_r2;
  char cVar4;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar2 <= sVar1) {
    cVar4 = param_1[sVar2];
    param_1 = param_1 + sVar2;
    if (cVar4 == '=' || cVar4 == ' ') {
      if (cVar4 == '=') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      while (cVar4 == ' ') {
        cVar4 = param_1[1];
        param_1 = param_1 + 1;
      }
      if (cVar4 != '\0') {
        *param_3 = param_1;
      }
      return (uint)(cVar4 != '\0');
    }
    if (cVar4 != '\0') {
      uVar7 = FUN_000109b8(0,1);
      uVar8 = extraout_r3;
      _DT_INIT();
      puVar6 = (undefined4 *)0x20ef4;
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + 1;
        (*(code *)*puVar6)((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),extraout_r2,(code *)*puVar6,
                           uVar8,param_1,param_3,sVar1,param_2);
      } while (iVar5 != 1);
                    /* WARNING: Could not recover jumptable at 0x00010a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)0x10a39)();
      return uVar3;
    }
  }
  return 0;
}



/* FUNCTION _DT_FINI @ 00010a7c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_error_is_set @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void dbus_error_is_set(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_error_init @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_error_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_internal_do_not_use_get_uuid @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_internal_do_not_use_get_uuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_internal_do_not_use_create_uuid @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void dbus_internal_do_not_use_create_uuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_free @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0002203c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_error_free @ 00022040 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_error_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dbus_set_error @ 00022044 */

/* WARNING: Control flow encountered bad instruction data */

void dbus_set_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 0002204c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


