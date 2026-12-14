// 功能：实现 libusb_clear_halt：清理、释放相关资源或注销对象；调用 FUN_00013230、ioctl、__errno_location，使用字符串 "libusb_clear_halt"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_clear_halt
// 地址：0x13d60
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 libusb_clear_halt(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_14 [2];

  uVar5 = param_2;
  FUN_00013230(0,4,"libusb_clear_halt","endpoint %x",param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  local_14[0] = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045515,local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar6 = iVar1;
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 2) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x13) {
      uVar3 = 0xfffffffc;
    }
    else {
      uVar3 = 0xffffff9d;
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_clear_halt",
                   "clear_halt failed error %d errno %d",iVar1,iVar4,uVar5,iVar6);
    }
  }
  return uVar3;
}
