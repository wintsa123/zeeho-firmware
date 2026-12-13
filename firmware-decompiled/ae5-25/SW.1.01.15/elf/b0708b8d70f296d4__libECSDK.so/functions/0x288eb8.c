// 功能：将调用转交给 append。
// 名称：operator+=
// 地址：0x288eb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<char>) */

void __thiscall std::string::operator+=(string *this,char *param_2,uint param_3)

{
  append(this,param_2,param_3);
  return;
}
