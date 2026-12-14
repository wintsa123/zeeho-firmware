// 功能：实现 EVP_PKEY_meth_set_verify_recover：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：EVP_PKEY_meth_set_verify_recover
// 地址：0x111008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_verify_recover
               (EVP_PKEY_METHOD *pmeth,verify_recover_init *verify_recover_init,
               verify_recover *verify_recover)

{
  *(verify_recover_init **)(pmeth + 0x34) = verify_recover_init;
  *(verify_recover **)(pmeth + 0x38) = verify_recover;
  return;
}
