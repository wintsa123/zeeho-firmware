// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::Sha1>
// 地址：0x3e5dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha1>
   >::destroy<Aws::Utils::Crypto::Sha1>(std::allocator<Aws::Utils::Crypto::Sha1>&,
   Aws::Utils::Crypto::Sha1*) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::Sha1>>::
     destroy<Aws::Utils::Crypto::Sha1>(allocator *param_1,Sha1 *param_2)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::Sha1>::destroy<Aws::Utils::Crypto::Sha1>
            ((new_allocator<Aws::Utils::Crypto::Sha1> *)param_1,param_2);
  return;
}
