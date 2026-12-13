/* Ghidra decompilation; not original vendor source. */
/* Program: libbt_controller.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 0001056c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION controller_module_deinit @ 0001058c */

void controller_module_deinit(void)

{
  controller_module_deinit();
  return;
}



/* FUNCTION controller_module_enable @ 00010598 */

void controller_module_enable(void)

{
  controller_module_enable();
  return;
}



/* FUNCTION controller_module_init @ 000105b0 */

void controller_module_init(void)

{
  controller_module_init();
  return;
}



/* FUNCTION printf @ 000105bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION logsystem_get_level @ 000105c8 */

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}



/* FUNCTION puts @ 000105d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION controller_module_ioctl @ 000105e0 */

void controller_module_ioctl(void)

{
  controller_module_ioctl();
  return;
}



/* FUNCTION controller_module_disable @ 000105ec */

void controller_module_disable(void)

{
  controller_module_disable();
  return;
}



/* FUNCTION __cxa_finalize @ 000105f8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010604 */

/* WARNING: Removing unreachable block (ram,0x00010618) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010628 @ 00010628 */

/* WARNING: Removing unreachable block (ram,0x00010638) */
/* WARNING: Removing unreachable block (ram,0x0001063e) */

void FUN_00010628(void)

{
  return;
}



/* FUNCTION FUN_00010654 @ 00010654 */

/* WARNING: Removing unreachable block (ram,0x0001066c) */
/* WARNING: Removing unreachable block (ram,0x00010672) */

void FUN_00010654(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010688 */

void _FINI_0(void)

{
  if (DAT_00021048 == '\0') {
    __cxa_finalize(DAT_00021044);
    FUN_00010628();
    DAT_00021048 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000106c8 */

/* WARNING: Removing unreachable block (ram,0x0001066c) */
/* WARNING: Removing unreachable block (ram,0x00010672) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION controller_init @ 000106cc */

undefined4
controller_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = controller_module_init
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_init succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_init failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION controller_enable @ 00010730 */

undefined4 controller_enable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = controller_module_enable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_enable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION controller_disable @ 0001076c */

undefined4 controller_disable(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = controller_module_disable();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_disable failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION controller_deinit @ 000107a8 */

undefined4 controller_deinit(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = controller_module_deinit();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_deinit succeed");
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][BT_CONTROLLER]controller_deinit failed");
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION controller_ioctl @ 000107e4 */

undefined4 controller_ioctl(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = controller_module_ioctl();
  if (iVar1 == 0) {
    uVar2 = logsystem_get_level();
    uVar3 = 0;
    if (5 < uVar2) {
      printf("[Bt_Stack][BT_CONTROLLER]controller_ioctl cmd:%d succeed\n",param_1);
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][BT_CONTROLLER]controller_ioctl cmd:%d failed\n",param_1);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



/* FUNCTION _DT_FINI @ 00010828 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION controller_module_deinit @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void controller_module_deinit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION controller_module_enable @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void controller_module_enable(void)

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



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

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



/* FUNCTION controller_module_init @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void controller_module_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION logsystem_get_level @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void logsystem_get_level(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION controller_module_ioctl @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void controller_module_ioctl(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION controller_module_disable @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void controller_module_disable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


