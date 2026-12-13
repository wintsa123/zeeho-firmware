// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：CT_POLICY_EVAL_CTX_get0_log_store
// 地址：0xa4194
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CT_POLICY_EVAL_CTX_get0_log_store(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
