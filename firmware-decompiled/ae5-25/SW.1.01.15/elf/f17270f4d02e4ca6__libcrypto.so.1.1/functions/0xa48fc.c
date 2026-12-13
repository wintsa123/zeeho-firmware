// 功能：读取并返回 param_1 偏移 0x3c 处的字段。
// 名称：SCT_get_validation_status
// 地址：0xa48fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get_validation_status(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}
