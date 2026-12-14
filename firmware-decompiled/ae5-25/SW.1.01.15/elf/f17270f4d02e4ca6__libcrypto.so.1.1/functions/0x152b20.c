// 功能：实现 TS_RESP_CTX_set_signer_key：设置、写入或发送数据；调用 EVP_PKEY_free、EVP_PKEY_up_ref，读写参数对象字段，返回处理结果。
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
