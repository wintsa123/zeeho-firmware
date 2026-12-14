// 功能：实现 CT_POLICY_EVAL_CTX_set_time：设置、写入或发送数据；读写参数对象字段。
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
