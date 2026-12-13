// 功能：功能未能确认；可见对 __cxx11::string::_M_append 的调用。
// 名称：operator+
// 地址：0x41d0ad8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  undefined4 *in_r2;

  *(string **)param_1 = param_1 + 8;
  __cxx11::string::_M_construct<char*>
            (param_1,*(int *)param_2,*(int *)param_2 + *(int *)(param_2 + 4),0);
  __cxx11::string::_M_append(param_1,(char *)*in_r2,in_r2[1]);
  return param_1;
}
