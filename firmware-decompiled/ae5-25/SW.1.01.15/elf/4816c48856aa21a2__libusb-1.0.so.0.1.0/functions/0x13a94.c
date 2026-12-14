// 功能：实现 libusb_get_configuration：查询、读取或获取所需数据；调用 FUN_00013230、FUN_00018bf8、libusb_control_transfer，使用字符串 "libusb_get_configuration"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_get_configuration
// 地址：0x13a94
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_get_configuration(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte local_21 [5];

  FUN_00013230(0,4,"libusb_get_configuration","");
  iVar1 = FUN_00018bf8(param_1,param_2);
  if (iVar1 == -0xc) {
    local_21[0] = 0;
    FUN_00013230(0,4,"libusb_get_configuration","falling back to control message");
    iVar1 = libusb_control_transfer(param_1,0x80,8,0,0,local_21,1,1000);
    if (iVar1 == 0) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_configuration",
                   "zero bytes returned in ctrl transfer?");
      return -1;
    }
    if (iVar1 != 1) {
      FUN_00013230(0,4,"libusb_get_configuration","control failed, error %d",iVar1);
      return iVar1;
    }
    uVar2 = (uint)local_21[0];
    *param_2 = uVar2;
  }
  else {
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *param_2;
  }
  FUN_00013230(0,4,"libusb_get_configuration","active config %d",uVar2);
  return 0;
}
