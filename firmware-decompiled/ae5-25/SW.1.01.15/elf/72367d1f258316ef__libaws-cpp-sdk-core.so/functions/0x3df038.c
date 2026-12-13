// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
// 地址：0x3df038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>
   >::construct<Aws::Utils::Crypto::PrecalculatedHash, std::__cxx11::string
   const&>(std::allocator<Aws::Utils::Crypto::PrecalculatedHash>&,
   Aws::Utils::Crypto::PrecalculatedHash*, std::__cxx11::string const&) */

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
     construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
               (allocator *param_1,PrecalculatedHash *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::
  construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
            ((new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *)param_1,param_2,psVar1);
  return;
}
