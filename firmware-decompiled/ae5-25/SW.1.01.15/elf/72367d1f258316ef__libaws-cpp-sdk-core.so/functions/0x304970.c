// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Utils::Crypto::Sha256HMAC>
// 地址：0x304970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Sha256HMAC * Aws::New<Aws::Utils::Crypto::Sha256HMAC>(char *param_1)

{
  Sha256HMAC *pSVar1;

  pSVar1 = New<Aws::Utils::Crypto::Sha256HMAC>(param_1);
  return pSVar1;
}
