// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>
// 地址：0x30197c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>::
unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>
          (unique_ptr<Aws::Utils::Crypto::Sha256HMAC,Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>>
           *this,Sha256HMAC *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>,void>(this,param_1);
  return;
}
