// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x35f648
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::construct<Aws::Utils::Crypto::CRC32Impl>(Aws::Utils::Crypto::CRC32Impl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::construct<Aws::Utils::Crypto::CRC32Impl>
          (new_allocator<Aws::Utils::Crypto::CRC32Impl> *this,CRC32Impl *param_1)

{
  CRC32Impl *this_00;

  this_00 = operator_new(8,param_1);
  Aws::Utils::Crypto::CRC32Impl::CRC32Impl(this_00);
  return;
}
