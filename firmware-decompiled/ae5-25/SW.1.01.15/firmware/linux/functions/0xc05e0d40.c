// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：gs_open
// 地址：0xc05e0d40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gs_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x14) * 0x10;
  iVar3 = iVar1 + -0x3f7b5708;
  mutex_lock(iVar3);
  iVar2 = *(int *)(&DAT_c084a904 + iVar1);
  while( true ) {
    if (iVar2 == 0) {
      mutex_unlock(iVar3);
      return 0xffffffed;
    }
    disableIRQinterrupts();
    if (*(int *)(iVar2 + 0x5c) != 0) {
      *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 1;
      enableIRQinterrupts();
      mutex_unlock(iVar3);
      return 0;
    }
    if (*(char *)(iVar2 + 0xac) == '\0') break;
    enableIRQinterrupts();
    mutex_unlock(iVar3);
    msleep(1);
    mutex_lock(iVar3);
    iVar2 = *(int *)(&DAT_c084a904 + iVar1);
  }
  *(undefined1 *)(iVar2 + 0xac) = 1;
  enableIRQinterrupts();
  mutex_unlock(iVar3);
  disableIRQinterrupts();
  if (*(int *)(iVar2 + 0xf4) == 0) {
    enableIRQinterrupts();
    iVar1 = kmem_cache_alloc(_DAT_c08424c8,0x24000c0);
    *(int *)(iVar2 + 0xf4) = iVar1;
    if (iVar1 == 0) {
      disableIRQinterrupts();
      printk(&DAT_c0779908,*(undefined1 *)(iVar2 + 0xad),param_1,param_2,param_4);
      *(undefined1 *)(iVar2 + 0xac) = 0;
      uVar4 = 0xfffffff4;
      goto LAB_c05e0df8;
    }
    *(int *)(iVar2 + 0xfc) = iVar1;
    *(int *)(iVar2 + 0xf8) = iVar1;
    *(undefined4 *)(iVar2 + 0xf0) = 0x2000;
    disableIRQinterrupts();
  }
  *(int *)(param_1 + 0x168) = iVar2;
  iVar1 = *(int *)(iVar2 + 0xa8);
  *(int *)(iVar2 + 0x4c) = param_1;
  *(undefined4 *)(iVar2 + 0x5c) = 1;
  *(undefined1 *)(iVar2 + 0xac) = 0;
  if (iVar1 != 0) {
    printk(&DAT_c0779930,*(undefined1 *)(iVar2 + 0xad),1,0,param_4);
    gs_start_io(iVar2);
    if (*(code **)(iVar1 + 0x80) != (code *)0x0) {
      (**(code **)(iVar1 + 0x80))(iVar1);
    }
  }
  printk(&DAT_c077994c,*(undefined1 *)(iVar2 + 0xad),param_1,param_2);
  uVar4 = 0;
LAB_c05e0df8:
  enableIRQinterrupts();
  return uVar4;
}
