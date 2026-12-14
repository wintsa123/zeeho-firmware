// 功能：对给定接口在驱动的 id_table 中查找匹配项，表为空时返回 NULL。
// 名称：usb_match_id
// 地址：0xc05c4104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 usb_match_id(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = usb_match_id_part_0();
  return uVar1;
}
