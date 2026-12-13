// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x311ea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::destroy<Aws::Utils::Crypto::CRC32CImpl>
          (new_allocator<Aws::Utils::Crypto::CRC32CImpl> *this,CRC32CImpl *param_1)

{
  destroy<Aws::Utils::Crypto::CRC32CImpl>(this,param_1);
  return;
}
