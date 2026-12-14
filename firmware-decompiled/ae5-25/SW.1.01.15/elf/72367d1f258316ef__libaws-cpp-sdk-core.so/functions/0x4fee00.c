// 功能：查询 AES-128-GCM 算法可用性：调用 EVP_aes_128_gcm 并返回其指针是否非空。
// 名称：FUN_004fee00
// 地址：0x4fee00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_004fee00(void)

{
  EVP_CIPHER *pEVar1;

  pEVar1 = EVP_aes_128_gcm();
  return pEVar1 != (EVP_CIPHER *)0x0;
}
