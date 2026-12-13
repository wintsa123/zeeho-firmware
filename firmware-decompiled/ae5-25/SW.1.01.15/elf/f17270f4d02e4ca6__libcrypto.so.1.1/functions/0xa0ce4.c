// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：COMP_get_name
// 地址：0xa0ce4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 COMP_get_name(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
