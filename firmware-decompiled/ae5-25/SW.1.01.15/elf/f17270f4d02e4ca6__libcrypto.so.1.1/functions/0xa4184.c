// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x10 处的操作。
// 名称：CT_POLICY_EVAL_CTX_set_time
// 地址：0xa4184
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CT_POLICY_EVAL_CTX_set_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  return;
}
