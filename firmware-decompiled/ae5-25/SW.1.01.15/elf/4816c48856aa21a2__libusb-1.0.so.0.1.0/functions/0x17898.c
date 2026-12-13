// 功能：功能未能确认；可见调用方 libusb_cancel_transfer。
// 名称：FUN_00017898
// 地址：0x17898
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00017898(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_1[iVar2 * 3 + 0x1a] == 0) {
    return -5;
  }
  iVar1 = FUN_000177a8(param_1,0,param_1[iVar2 * 3 + 0x1c],param_1[iVar2 * 3 + 0x1a],param_4);
  if (iVar1 == 0) {
    if ((*(char *)((int)param_1 + 0x46) - 2U & 0xfd) == 0) {
      if (param_1[iVar2 * 3 + 0x1b] != 4) {
        param_1[iVar2 * 3 + 0x1b] = 2;
      }
    }
    else {
      param_1[iVar2 * 3 + 0x1b] = 2;
    }
  }
  return iVar1;
}
