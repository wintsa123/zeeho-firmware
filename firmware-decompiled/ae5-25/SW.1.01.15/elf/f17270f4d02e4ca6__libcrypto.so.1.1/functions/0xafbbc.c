// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：DSA_meth_get_init
// 地址：0xafbbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_get_init(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
