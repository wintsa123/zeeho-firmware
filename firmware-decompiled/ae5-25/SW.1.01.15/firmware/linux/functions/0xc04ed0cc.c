// 功能：功能未能确认。
// 名称：debugfs_u8_set
// 地址：0xc04ed0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u8_set(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  *param_1 = param_3;
  return 0;
}
