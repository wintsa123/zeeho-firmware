// 功能：拆解 basic_string 的 const_iterator 包装，返回其内部 const char* 基指针供算法使用。
// 名称：__niter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
// 地址：0x3be91c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (__make_reverse_iterator(__niter_base(({parm#1}.base)())))
   std::__niter_base<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >(std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >) */

char * std::__niter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                 (char *param_1,
                 reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                 *param_2)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::base(param_2);
  __niter_base<char_const*,std::__cxx11::string>();
  __make_reverse_iterator<char_const*>(param_1);
  return param_1;
}
