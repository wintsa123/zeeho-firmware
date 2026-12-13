// 功能：功能未能确认；检查条件 param_2 == 0xf。
// 名称：SSL_CTX_callback_ctrl
// 地址：0x34934
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

long SSL_CTX_callback_ctrl(SSL_CTX *param_1,int param_2,_func_3520 *param_3)

{
  long lVar1;

  if (param_2 == 0xf) {
    param_1->sid_ctx_length = (uint)param_3;
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0003493e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*param_1->method->ssl_ctx_callback_ctrl)(param_1,param_2,(fp *)param_3);
  return lVar1;
}
