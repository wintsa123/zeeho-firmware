// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_paramgen
// 地址：0x110fe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_paramgen
               (EVP_PKEY_METHOD *pmeth,paramgen_init *paramgen_init,paramgen *paramgen)

{
  *(paramgen_init **)(pmeth + 0x14) = paramgen_init;
  *(paramgen **)(pmeth + 0x18) = paramgen;
  return;
}
