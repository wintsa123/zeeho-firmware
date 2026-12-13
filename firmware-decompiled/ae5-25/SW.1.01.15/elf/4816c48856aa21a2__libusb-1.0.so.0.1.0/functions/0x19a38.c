// 功能：功能未能确认；可见调用方 libusb_get_config_descriptor_by_value。
// 名称：FUN_00019a38
// 地址：0x19a38
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00019a38(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x5c);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = 0;
  iVar2 = iVar2 + 0x12;
  iVar3 = iVar3 + -0x12;
  *param_4 = 0;
  while( true ) {
    iVar1 = FUN_00019878(uVar4,iVar2,iVar3);
    iVar3 = iVar3 - iVar1;
    if (iVar1 < 0) {
      return;
    }
    if (*(byte *)(iVar2 + 5) == param_2) break;
    iVar2 = iVar2 + iVar1;
  }
  *param_3 = iVar2;
  return;
}
