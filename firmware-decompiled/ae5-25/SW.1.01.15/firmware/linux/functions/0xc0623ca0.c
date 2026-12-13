// 功能：将 param_2 写入 param_1 偏移 0xc4 处的字段。
// 名称：dev_set_group
// 地址：0xc0623ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_set_group(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  return;
}
