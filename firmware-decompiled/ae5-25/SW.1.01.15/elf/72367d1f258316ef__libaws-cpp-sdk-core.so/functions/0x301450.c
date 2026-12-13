// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
// 地址：0x301450
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
     construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
               (allocator *param_1,PrecalculatedHash *param_2,string *param_3)

{
  construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
            (param_1,param_2,param_3);
  return;
}
