/* Ghidra decompilation; not original vendor source. */
/* Program: bs_loglevelsetting | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010498 */

void _DT_INIT(void)

{
  FUN_000105fc();
  return;
}



/* FUNCTION abort @ 000104b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000104c4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION BT_NVM_crc32 @ 000104dc */

void BT_NVM_crc32(void)

{
  BT_NVM_crc32();
  return;
}



/* FUNCTION BT_NVM_FS_Write @ 000104e8 */

void BT_NVM_FS_Write(void)

{
  BT_NVM_FS_Write();
  return;
}



/* FUNCTION printf @ 000104f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION atoi @ 00010500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION logsystem_get_level @ 0001050c */

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}



/* FUNCTION puts @ 0001051c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION BT_NVM_FS_Read @ 00010528 */

void BT_NVM_FS_Read(void)

{
  BT_NVM_FS_Read();
  return;
}



/* FUNCTION entry @ 000105cc */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010534_1,in_stack_00000000,&uStack00000004,0x10749,&DAT_00010789,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_000105fc @ 000105fc */

/* WARNING: Removing unreachable block (ram,0x00010610) */

void FUN_000105fc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010620 @ 00010620 */

/* WARNING: Removing unreachable block (ram,0x00010634) */
/* WARNING: Removing unreachable block (ram,0x0001063e) */

void FUN_00010620(void)

{
  return;
}



/* FUNCTION FUN_00010644 @ 00010644 */

/* WARNING: Removing unreachable block (ram,0x00010660) */
/* WARNING: Removing unreachable block (ram,0x0001066a) */

void FUN_00010644(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010670 */

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_00010620();
    DAT_00021038 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010688 */

/* WARNING: Removing unreachable block (ram,0x00010660) */
/* WARNING: Removing unreachable block (ram,0x0001066a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001068c @ 0001068c */

void FUN_0001068c(void)

{
  uint uVar1;
  
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]Usage:bs_loglevelsetting [loglevel]");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]loglevel define[0~6]:");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]0:LOGIDLE means close all bt_stack log");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]1:LOGFATAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]2:LOGCRITICAL");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]3:LOGERROR");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]4:LOGWARNING");
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][BS_loglevelsetting]5:LOGNOTICE");
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 6) {
    return;
  }
  puts("[Bt_Stack][BS_loglevelsetting]6:LOGDEBUG");
  return;
}



/* FUNCTION FUN_00010748 @ 00010748 */

void FUN_00010748(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ed4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 0001078c */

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



/* FUNCTION BT_NVM_crc32 @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void BT_NVM_crc32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BT_NVM_FS_Write @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void BT_NVM_FS_Write(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION logsystem_get_level @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void logsystem_get_level(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BT_NVM_FS_Read @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void BT_NVM_FS_Read(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


