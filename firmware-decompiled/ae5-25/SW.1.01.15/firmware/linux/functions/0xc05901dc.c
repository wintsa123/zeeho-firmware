// 功能：将调用转交给 regmap_read_debugfs。
// 名称：regmap_map_read_file
// 地址：0xc05901dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_map_read_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  regmap_read_debugfs(*(int *)(param_1 + 0x78),0,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x9c),
                      param_2,param_3,param_4);
  return;
}
