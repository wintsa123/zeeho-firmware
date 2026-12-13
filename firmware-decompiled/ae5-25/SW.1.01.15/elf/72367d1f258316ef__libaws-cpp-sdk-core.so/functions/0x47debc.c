// 功能：将调用转交给 EVP_PKEY_CTX_free。
// 名称：FUN_0047debc
// 地址：0x47debc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0047debc(undefined4 *param_1)

{
  EVP_PKEY_CTX_free((EVP_PKEY_CTX *)*param_1);
  return;
}
