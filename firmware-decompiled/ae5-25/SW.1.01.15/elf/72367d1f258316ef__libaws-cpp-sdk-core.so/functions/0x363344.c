// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x363344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::destroy<Aws::Utils::Crypto::CRC32CImpl>(Aws::Utils::Crypto::CRC32CImpl*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::destroy<Aws::Utils::Crypto::CRC32CImpl>
          (new_allocator<Aws::Utils::Crypto::CRC32CImpl> *this,CRC32CImpl *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
