// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_sign
// 地址：0x1d5794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_sign(EVP_PKEY_METHOD *pmeth,sign_init *sign_init,sign *sign)

{
  *(sign_init **)(pmeth + 0x24) = sign_init;
  *(sign **)(pmeth + 0x28) = sign;
  return;
}
