// 功能：功能未能确认；可见对 X509_ALGOR_dup、ERR_put_error 的调用。
// 名称：TS_MSG_IMPRINT_set_algo
// 地址：0x1523e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_MSG_IMPRINT_set_algo(undefined4 *param_1,X509_ALGOR *param_2)

{
  X509_ALGOR *pXVar1;

  if ((X509_ALGOR *)*param_1 != param_2) {
    pXVar1 = X509_ALGOR_dup(param_2);
    if (pXVar1 == (X509_ALGOR *)0x0) {
      ERR_put_error(0x2f,0x76,0x41,"crypto/ts/ts_req_utils.c",0x38);
      return 0;
    }
    X509_ALGOR_free((X509_ALGOR *)*param_1);
    *param_1 = pXVar1;
  }
  return 1;
}
