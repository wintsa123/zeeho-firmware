// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32>
// 地址：0x2ee3dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32>::destroy<Aws::Utils::Crypto::CRC32>
          (new_allocator<Aws::Utils::Crypto::CRC32> *this,CRC32 *param_1)

{
  destroy<Aws::Utils::Crypto::CRC32>(this,param_1);
  return;
}
