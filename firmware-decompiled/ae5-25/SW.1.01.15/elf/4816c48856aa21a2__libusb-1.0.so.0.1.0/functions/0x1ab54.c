// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000185b0、pthread_mutex_lock、FUN_00013230、FUN_0001a978、pthread_mutex_unlock，使用字符串 "op_open"，并访问全局量 DAT_00030268，根据条件分支处理。
// 名称：FUN_0001ab54
// 地址：0x1ab54
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0001ab54(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000185b0(*(undefined4 *)(param_1 + 0x24),2,0);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    if (iVar1 == -4) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) != 0) {
        FUN_00013230(0,4,"op_open","open failed with no device, but device still attached");
        FUN_0001a978(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x20),
                     *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28));
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      iVar1 = *(int *)(param_1 + 0x2c);
    }
  }
  else {
    iVar1 = ioctl(iVar1,0x8004551a,param_1 + 0x34);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x19) {
        FUN_00013230(0,4,"op_open","getcap not available");
      }
      else {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_open",
                     "getcap failed (%d)",*piVar2);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      if (DAT_000301e4 != 0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      if (DAT_000301e0 != 0) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
      }
    }
    iVar1 = FUN_00016f14(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),
                         *(undefined4 *)(param_1 + 0x2c),4);
    if (iVar1 < 0) {
      close(*(int *)(param_1 + 0x2c));
      return iVar1;
    }
  }
  return iVar1;
}
