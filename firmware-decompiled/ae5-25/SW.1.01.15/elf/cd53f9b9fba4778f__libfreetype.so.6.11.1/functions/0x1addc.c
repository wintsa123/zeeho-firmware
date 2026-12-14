// 功能：实现 ft_glyphslot_set_bitmap：设置、写入或发送数据；调用 ft_glyphslot_free_bitmap，读写参数对象字段。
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
