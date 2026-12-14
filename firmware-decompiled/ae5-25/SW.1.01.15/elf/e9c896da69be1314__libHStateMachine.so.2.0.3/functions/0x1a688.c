// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::…：清理、释放相关资源或注销对象；调用 std::allocator<std::__cxx11::string > > >, std::__cxx11::string*>、std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>、std::__cx…
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
// 地址：0x1a688
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::__cxx11::string*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*>(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string*) */

string * std::__uninitialized_copy<false>::
         __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    std::__cxx11::string::string(param_3,param_1);
    param_3 = param_3 + 0x18;
  }
  return param_3;
}
