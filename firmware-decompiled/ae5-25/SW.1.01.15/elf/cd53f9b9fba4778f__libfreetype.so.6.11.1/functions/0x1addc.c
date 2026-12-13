// 功能：功能未能确认；可见对 ft_glyphslot_free_bitmap 的调用。
// 名称：ft_glyphslot_set_bitmap
// 地址：0x1addc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_glyphslot_set_bitmap(int param_1,undefined4 param_2)

{
  ft_glyphslot_free_bitmap();
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}
