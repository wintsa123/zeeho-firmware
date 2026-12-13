// 功能：通过过程链接表转发对 EVP_PKEY_verify_init 的调用。
// 名称：EVP_PKEY_verify_init
// 地址：0xe48ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_verify_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_verify_init(ctx);
  return iVar1;
}
