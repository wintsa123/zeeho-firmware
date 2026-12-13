// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_cleanup
// 地址：0x1d5780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_cleanup(EVP_PKEY_METHOD *pmeth,cleanup *cleanup)

{
  *(cleanup **)(pmeth + 0x10) = cleanup;
  return;
}
