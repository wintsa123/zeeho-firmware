// 功能：功能未能确认；可见对 usb_match_id_part_0、usb_match_dynamic_id 的调用。
// 名称：usb_device_match
// 地址：0xc05c413c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_device_match(int param_1,int param_2)

{
  int iVar1;

  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c0824ffc) {
    return *(int *)(param_2 + 0x40) != 0;
  }
  if ((*(undefined4 **)(param_1 + 0x30) != (undefined4 *)&DAT_c0825264) ||
     (*(int *)(param_2 + 0x40) != 0)) {
    return false;
  }
  if ((*(int *)(param_2 + -0xc) == 0) || (iVar1 = usb_match_id_part_0(param_1 + -0x20), iVar1 == 0))
  {
    iVar1 = usb_match_dynamic_id(param_1 + -0x20,param_2 + -0x30);
    return iVar1 != 0;
  }
  return true;
}
