// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：SCT_get_source
// 地址：0xa48d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get_source(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
