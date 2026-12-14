// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl、__errno_location、FUN_00013230，使用字符串 "usbfs_get_active_config"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018b28
// 地址：0x18b28
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018b28(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  byte *local_14;

  local_20 = 0x880;
  local_21 = 0;
  local_1c = 0x10000;
  uStack_18 = 1000;
  local_14 = &local_21;
  iVar1 = ioctl(param_2,0xc0105500,&local_20);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0x13) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),2,"usbfs_get_active_config",
                   "get_configuration failed ret=%d errno=%d",iVar1,*piVar3);
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      return 0;
    }
    uVar2 = 0xfffffffc;
  }
  else {
    if (local_21 == 0) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),2,"usbfs_get_active_config",
                   "active cfg 0? assuming unconfigured device");
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      return 0;
    }
    uVar2 = 0;
    *(uint *)(param_1 + 0x60) = (uint)local_21;
  }
  return uVar2;
}
