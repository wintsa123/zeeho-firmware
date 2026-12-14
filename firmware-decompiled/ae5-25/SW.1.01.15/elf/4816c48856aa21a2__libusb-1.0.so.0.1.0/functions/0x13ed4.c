// 功能：实现 libusb_kernel_driver_active：处理相关业务逻辑；调用 block、FUN_00013230、ioctl、__errno_location，使用字符串 "libusb_kernel_driver_active"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_kernel_driver_active
// 地址：0x13ed4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013f18) */

undefined4 libusb_kernel_driver_active(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_110;
  short sStack_10c;

  FUN_00013230(0,4,"libusb_kernel_driver_active","interface %d");
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x41045508);
  if (iVar1 == 0) {
    if ((iStack_110 == 0x66627375) && (sStack_10c == 0x73)) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 0x3d) {
      return 0;
    }
    if (iVar4 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_kernel_driver_active",
                   "get driver failed error %d errno %d",iVar1,iVar4);
      return 0xffffff9d;
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}
