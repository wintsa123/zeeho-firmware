// 功能：功能未能确认。
// 名称：debugfs_u64_set
// 地址：0xc04ed110
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
debugfs_u64_set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  return 0;
}
