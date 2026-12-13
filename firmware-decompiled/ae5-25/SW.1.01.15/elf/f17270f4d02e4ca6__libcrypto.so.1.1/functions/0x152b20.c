// 功能：功能未能确认；可见对 EVP_PKEY_free、EVP_PKEY_up_ref 的调用。
// 名称：TS_RESP_CTX_set_signer_key
// 地址：0x152b20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_signer_key(int param_1,undefined4 param_2)

{
  EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = param_2;
  EVP_PKEY_up_ref(param_2);
  return 1;
}
