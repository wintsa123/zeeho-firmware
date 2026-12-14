// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 ioctl、__errno_location、FUN_00017b70、FUN_000179c0、FUN_00013230，使用字符串 "detach_kernel_driver_and_claim"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000180c4
// 地址：0x180c4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000180c4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x8108551b);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 == 0x19) {
      iVar3 = FUN_00017b70(param_1,param_2);
      if (iVar3 == 0 || iVar3 == -5) {
        iVar3 = FUN_000179c0(param_1,param_2);
        return iVar3;
      }
    }
    else if (iVar3 == 0x13) {
      iVar3 = -4;
    }
    else if (iVar3 == 0x16) {
      iVar3 = -2;
    }
    else if (iVar3 == 0x10) {
      iVar3 = -6;
    }
    else {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,
                   "detach_kernel_driver_and_claim","disconnect-and-claim failed errno %d",iVar3);
      iVar3 = -99;
    }
  }
  return iVar3;
}
