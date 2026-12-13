// 功能：读取并返回 param_1 偏移 0xfc 处的字段。
// 名称：dev_fwnode
// 地址：0xc0588020
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_fwnode(int param_1)

{
  return *(undefined4 *)(param_1 + 0xfc);
}
