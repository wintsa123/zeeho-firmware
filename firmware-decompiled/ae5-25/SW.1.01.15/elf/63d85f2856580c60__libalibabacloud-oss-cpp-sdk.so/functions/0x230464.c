// 功能：实现 operator-：处理相关业务逻辑；调用 decltype、std::TEMPNAMEPLACEHOLDERVALUE、base。
// 名称：operator-
// 地址：0x230464
// 组件：libalibabacloud-oss-cpp-sdk.so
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
