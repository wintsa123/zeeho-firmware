// 功能：用逆向迭代器比较两个字符串区间的字符是否逐一相等，返回比较结果。
// 名称：equal<std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
// 地址：0x3b2d0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::equal<std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >, std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >(std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >, std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >, std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >) */

bool std::
     equal<std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
               (reverse_iterator *param_1,reverse_iterator *param_2,reverse_iterator *param_3)

{
  bool bVar1;
  undefined1 auStack_20 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> arStack_1c [4];
  undefined1 auStack_18 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> arStack_14 [4];
  undefined1 auStack_10 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> arStack_c [4];

  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::reverse_iterator
            (arStack_1c,param_1);
  __niter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
            (auStack_20,arStack_1c);
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::reverse_iterator
            (arStack_14,param_2);
  __niter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
            (auStack_18,arStack_14);
  reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::reverse_iterator
            (arStack_c,param_3);
  __niter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>(auStack_10,arStack_c)
  ;
  bVar1 = __equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
                    (auStack_20,auStack_18,auStack_10);
  return bVar1;
}
