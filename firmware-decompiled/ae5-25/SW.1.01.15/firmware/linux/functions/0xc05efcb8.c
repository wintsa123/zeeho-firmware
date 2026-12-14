// 功能：打开 watchdog 字符设备：原子设置设备打开标志防止重复打开，非 seekable 打开并尝试持有模块引用，成功后启动看门狗。
// 名称：watchdog_open
// 地址：0xc05efcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watchdog_open(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (*(uint *)(param_1 + 0x2c) >> 0x14 == 10) {
    piVar4 = _DAT_c084adbc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 0x110) + -4);
  }
  disableIRQinterrupts();
  uVar3 = piVar4[0x22];
  piVar4[0x22] = uVar3 | 1;
  if ((int)(uVar3 << 0x1f) < 0) {
    return -0x10;
  }
  iVar5 = piVar4[0x10];
  if (*(int *)(iVar5 + 0x54) << 0x1c < 0) {
    iVar5 = watchdog_start(iVar5);
    if (-1 < iVar5) {
      *(int **)(param_2 + 0x78) = piVar4;
LAB_c05efd58:
      iVar5 = nonseekable_open(param_1,param_2);
      return iVar5;
    }
  }
  else {
    iVar2 = try_module_get(**(undefined4 **)(iVar5 + 0x10));
    if (iVar2 == 0) {
      iVar5 = -0x10;
      goto LAB_c05efd68;
    }
    iVar5 = watchdog_start(iVar5);
    if (-1 < iVar5) {
      *(int **)(param_2 + 0x78) = piVar4;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + 1;
      if ((iVar5 + 1 < 2) && (DAT_c0834809 == '\0')) {
        DAT_c0834809 = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      goto LAB_c05efd58;
    }
  }
  module_put(**(undefined4 **)(piVar4[0x10] + 0x10));
LAB_c05efd68:
  disableIRQinterrupts();
  piVar4[0x22] = piVar4[0x22] & 0xfffffffe;
  return iVar5;
}
