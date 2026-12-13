// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>
// 地址：0x2f81dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>>::
unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>
          (unique_ptr<Aws::Utils::Crypto::Sha256,Aws::Deleter<Aws::Utils::Crypto::Sha256>> *this,
          Sha256 *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Utils::Crypto::Sha256>,void>(this,param_1);
  return;
}
