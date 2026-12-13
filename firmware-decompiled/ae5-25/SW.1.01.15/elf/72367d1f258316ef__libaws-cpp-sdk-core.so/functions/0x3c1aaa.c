// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
// 地址：0x3c1aaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>
   std::allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,
   std::allocator<Aws::Utils::Crypto::PrecalculatedHash>, std::__cxx11::string
   const&>(std::allocator<Aws::Utils::Crypto::PrecalculatedHash> const&, std::__cxx11::string
   const&) */

allocator *
std::
allocate_shared<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
          (allocator *param_1,string *param_2)

{
  string *psVar1;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string_const&>(in_r2);
  shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>::
  shared_ptr<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,std::__cxx11::string_const&>
            ((shared_ptr<Aws::Utils::Crypto::PrecalculatedHash> *)param_1,param_2,psVar1);
  return param_1;
}
