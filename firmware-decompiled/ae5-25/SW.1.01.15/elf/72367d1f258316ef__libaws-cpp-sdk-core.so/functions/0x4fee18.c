// 功能：功能未能确认；可见对 EVP_aes_256_gcm 的调用。
// 名称：FUN_004fee18
// 地址：0x4fee18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004fee18(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_256_gcm();
  return pEVar1 != (EVP_CIPHER *)0x0;
}
