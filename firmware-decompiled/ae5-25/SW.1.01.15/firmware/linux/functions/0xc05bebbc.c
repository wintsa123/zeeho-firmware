// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 0x10 处的操作。
// 名称：usb_hcd_check_unlink_urb
// 地址：0xc05bebbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_hcd_check_unlink_urb(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar1 = (int *)(*(int *)(param_2 + 0x2c) + 0x18);
  for (piVar3 = (int *)*piVar1; piVar3 != piVar1; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)(param_2 + 0x14)) goto LAB_c05bebd8;
  }
  if (piVar1 == (int *)(param_2 + 0x14)) {
LAB_c05bebd8:
    if (*(int *)(param_2 + 0x10) == 0) {
      *(undefined4 *)(param_2 + 0x10) = param_3;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff0;
    }
  }
  else {
    uVar2 = 0xffffffd5;
  }
  return uVar2;
}
