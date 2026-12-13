// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32C>
// 地址：0x3e6680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::destroy<Aws::Utils::Crypto::CRC32C>(Aws::Utils::Crypto::CRC32C*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32C>::destroy<Aws::Utils::Crypto::CRC32C>
          (new_allocator<Aws::Utils::Crypto::CRC32C> *this,CRC32C *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
