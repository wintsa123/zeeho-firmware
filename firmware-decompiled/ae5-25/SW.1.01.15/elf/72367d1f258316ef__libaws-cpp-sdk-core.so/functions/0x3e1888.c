// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::CRC32>
// 地址：0x3e1888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32>::construct<Aws::Utils::Crypto::CRC32>(Aws::Utils::Crypto::CRC32*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32>::construct<Aws::Utils::Crypto::CRC32>
          (new_allocator<Aws::Utils::Crypto::CRC32> *this,CRC32 *param_1)

{
  CRC32 *this_00;

  this_00 = operator_new(0xc,param_1);
  Aws::Utils::Crypto::CRC32::CRC32(this_00);
  return;
}
