// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32Impl>
// 地址：0x363376
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::destroy<Aws::Utils::Crypto::CRC32Impl>(Aws::Utils::Crypto::CRC32Impl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32Impl>::destroy<Aws::Utils::Crypto::CRC32Impl>
          (new_allocator<Aws::Utils::Crypto::CRC32Impl> *this,CRC32Impl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
