// 功能：查询 AES-256-GCM 算法可用性：调用 EVP_aes_256_gcm 并返回其指针是否非空。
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
