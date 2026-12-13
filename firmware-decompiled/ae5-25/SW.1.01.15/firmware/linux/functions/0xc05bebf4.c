// 功能：功能未能确认。
// 名称：usb_hcd_unlink_urb_from_ep
// 地址：0xc05bebf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hcd_unlink_urb_from_ep(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x18);
  iVar1 = *(int *)(param_2 + 0x14);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_2 + 0x14) = param_2 + 0x14;
  *(int *)(param_2 + 0x18) = param_2 + 0x14;
  return;
}
