// 功能：字符串拼接移动重载：把 const string 追加到移动得到的字符串末尾，再 move 构造返回值。
// 名称：operator+
// 地址：0x34df90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&, std::__cxx11::string
   const&) */

string * std::operator+(string *param_1,string *param_2)

{
  string *psVar1;
  type *ptVar2;

  psVar1 = (string *)std::__cxx11::string::append(param_2);
  ptVar2 = move<std::__cxx11::string&>(psVar1);
  std::__cxx11::string::string(param_1,(string *)ptVar2);
  return param_1;
}
