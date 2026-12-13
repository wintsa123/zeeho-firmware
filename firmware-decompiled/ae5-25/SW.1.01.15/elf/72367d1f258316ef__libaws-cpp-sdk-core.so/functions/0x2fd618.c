// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::Sha256>
// 地址：0x2fd618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha256>::construct<Aws::Utils::Crypto::Sha256>
          (new_allocator<Aws::Utils::Crypto::Sha256> *this,Sha256 *param_1)

{
  construct<Aws::Utils::Crypto::Sha256>(this,param_1);
  return;
}
