// 功能：读取并返回 param_1 偏移 0x34 处的字段。
// 名称：SCT_get_log_entry_type
// 地址：0xa4840
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SCT_get_log_entry_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}
