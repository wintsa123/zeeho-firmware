// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_init
// 地址：0x110fdc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD *pmeth,init *init)

{
  *(init **)(pmeth + 8) = init;
  return;
}
