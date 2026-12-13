// 功能：读取并返回 param_2 偏移 0x110 处的字段。
// 名称：simple_get_link
// 地址：0xc04a99c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_get_link(undefined4 param_1,int param_2)

{
  return *(undefined4 *)(param_2 + 0x110);
}
