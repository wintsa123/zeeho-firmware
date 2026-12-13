// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x362efa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32CImpl>
   >::destroy<Aws::Utils::Crypto::CRC32CImpl>(std::allocator<Aws::Utils::Crypto::CRC32CImpl>&,
   Aws::Utils::Crypto::CRC32CImpl*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::CRC32CImpl>>::
     destroy<Aws::Utils::Crypto::CRC32CImpl>(allocator *param_1,CRC32CImpl *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::destroy<Aws::Utils::Crypto::CRC32CImpl>
            ((new_allocator<Aws::Utils::Crypto::CRC32CImpl> *)param_1,param_2);
  return;
}
