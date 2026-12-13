// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free、X509_chain_up_ref 的调用。
// 名称：TS_RESP_CTX_set_certs
// 地址：0x152b7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_certs(int param_1,int param_2)

{
  int iVar1;

  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x10),X509_free + 1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_2 != 0) {
    iVar1 = X509_chain_up_ref(param_2);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(0x2f,0x81,0x41,"crypto/ts/ts_rsp_sign.c",0xca);
      return 0;
    }
  }
  return 1;
}
