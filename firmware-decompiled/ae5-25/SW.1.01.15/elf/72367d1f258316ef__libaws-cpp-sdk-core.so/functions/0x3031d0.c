// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<Aws::Utils::Crypto::Sha256HMAC>
// 地址：0x3031d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::MakeUnique<Aws::Utils::Crypto::Sha256HMAC>(Aws *this,char *param_1)

{
  MakeUnique<Aws::Utils::Crypto::Sha256HMAC>(this,param_1);
  return;
}
