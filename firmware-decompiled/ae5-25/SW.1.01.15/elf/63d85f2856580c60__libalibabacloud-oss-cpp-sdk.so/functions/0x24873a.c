// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
// 地址：0x24873a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__cxx11::regex_traits<char>::_RegexMask,
   std::__cxx11::regex_traits<char>::_RegexMask
   const&>(std::__cxx11::regex_traits<char>::_RegexMask*,
   std::__cxx11::regex_traits<char>::_RegexMask const&) */

void std::
     _Construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
               (_RegexMask *param_1,_RegexMask *param_2)

{
  _RegexMask *p_Var1;
  undefined4 *puVar2;

  p_Var1 = forward<std::__cxx11::regex_traits<char>::_RegexMask_const&>((type *)param_2);
  puVar2 = operator_new(4,param_1);
  *puVar2 = *(undefined4 *)p_Var1;
  return;
}
