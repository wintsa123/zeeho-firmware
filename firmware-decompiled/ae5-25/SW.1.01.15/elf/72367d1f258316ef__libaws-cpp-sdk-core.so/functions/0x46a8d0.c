// 功能：功能未能确认；可见对 s2n_config_free、s2n_cert_chain_and_key_free 的调用。
// 名称：FUN_0046a8d0
// 地址：0x46a8d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a8d0(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0) {
    if (param_1[5] != 0) {
      s2n_config_free(param_1[5]);
    }
    if (param_1[6] != 0) {
      s2n_cert_chain_and_key_free(param_1[6]);
    }
    uVar1 = aws_custom_key_op_handler_release(param_1[7]);
    param_1[7] = uVar1;
    aws_mem_release(*param_1,param_1);
  }
  return;
}
