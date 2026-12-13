// 功能：功能未能确认；可见调用方 libusb_get_configuration。
// 名称：FUN_00018bf8
// 地址：0x18bf8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00018bf8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_000301d8 == 0) {
    iVar1 = FUN_00018b28(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x2c),param_3,0,
                         param_4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x60);
      *param_2 = iVar1;
      if (iVar1 != -1) {
        return 0;
      }
      goto LAB_00018c36;
    }
  }
  else {
    iVar1 = FUN_000184a4(*(undefined4 *)(param_1 + 0x24));
  }
  if (-1 < iVar1) {
    if (*param_2 == -1) {
LAB_00018c36:
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_get_configuration",
                   "device unconfigured");
      *param_2 = 0;
      return 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}
