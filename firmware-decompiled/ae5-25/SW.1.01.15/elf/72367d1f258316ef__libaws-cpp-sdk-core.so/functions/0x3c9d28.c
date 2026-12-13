// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
// 地址：0x3c9d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>::shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,
   std::__cxx11::string
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Crypto::PrecalculatedHash> >,
   std::__cxx11::string const&) */

shared_ptr<Aws::Utils::Crypto::PrecalculatedHash> * __thiscall
std::shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>::
shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
          (shared_ptr<Aws::Utils::Crypto::PrecalculatedHash> *this,undefined4 param_2,type *param_3)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  __shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
            ((__shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,psVar1);
  return this;
}
