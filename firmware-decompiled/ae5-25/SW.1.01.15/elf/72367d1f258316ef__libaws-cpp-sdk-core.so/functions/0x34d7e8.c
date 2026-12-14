// 功能：reverse_iterator 距离计算：取两个迭代器的 base() 后调用 normal_iterator 的 operator- 求元素差。
// 名称：operator-
// 地址：0x34d7e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* decltype ((({parm#2}.base)())-(({parm#1}.base)()))
   std::TEMPNAMEPLACEHOLDERVALUE(std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string > > const&, std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string > > const&) */

undefined4 std::operator-(reverse_iterator *param_1,reverse_iterator *param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::base
                       ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                         *)param_2);
  local_c = reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::base
                      ((reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *
                       )param_1);
  uVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  return uVar1;
}
