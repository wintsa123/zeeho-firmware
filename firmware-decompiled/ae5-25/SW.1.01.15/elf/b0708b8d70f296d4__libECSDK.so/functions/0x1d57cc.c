// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_derive
// 地址：0x1d57cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD *pmeth,derive_init *derive_init,derive *derive)

{
  *(derive_init **)(pmeth + 0x5c) = derive_init;
  *(derive **)(pmeth + 0x60) = derive;
  return;
}
