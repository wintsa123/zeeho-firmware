// 功能：功能未能确认；可见对 EVP_aes_128_cbc 的调用。
// 名称：FUN_00540650
// 地址：0x540650
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00540650(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_128_cbc();
  return pEVar1 != (EVP_CIPHER *)0x0;
}
