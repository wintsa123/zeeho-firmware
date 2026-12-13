// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3063d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::
     construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
               (allocator *param_1,pair *param_2,string *param_3,shared_ptr *param_4)

{
  construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            (param_1,param_2,param_3,param_4);
  return;
}
