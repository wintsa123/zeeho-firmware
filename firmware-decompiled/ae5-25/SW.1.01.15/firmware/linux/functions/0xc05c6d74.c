// 功能：设置运行时 PM 自动挂起策略：写入 on 禁用 autosuspend，写入 auto 启用；加锁解析并处理换行。
// 名称：level_store
// 地址：0xc05c6d74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t level_store(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;

  if (_DAT_c084a4fc == 0) {
    _DAT_c084a4fc = 1;
    printk(&DAT_c07733b4);
  }
  pvVar1 = memchr(param_3,10,param_4);
  sVar3 = param_4;
  if (pvVar1 != (void *)0x0) {
    sVar3 = (int)pvVar1 - (int)param_3;
  }
  iVar2 = mutex_lock_interruptible(param_1 + 0x34);
  if (iVar2 < 0) {
    return 0xfffffffc;
  }
  if (sVar3 == 2) {
    if ((*param_3 == 'o') && (param_3[1] == 'n')) {
      usb_disable_autosuspend(param_1 + -0x70);
      goto LAB_c05c6db6;
    }
  }
  else if ((sVar3 == 4) && (iVar2 = strncmp(param_3,"auto",4), iVar2 == 0)) {
    usb_enable_autosuspend(param_1 + -0x70);
    goto LAB_c05c6db6;
  }
  param_4 = 0xffffffea;
LAB_c05c6db6:
  mutex_unlock(param_1 + 0x34);
  return param_4;
}
