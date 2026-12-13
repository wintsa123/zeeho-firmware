// 功能：功能未能确认。
// 名称：debugfs_u8_get
// 地址：0xc04ed0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 debugfs_u8_get(byte *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = 0;
  return 0;
}
