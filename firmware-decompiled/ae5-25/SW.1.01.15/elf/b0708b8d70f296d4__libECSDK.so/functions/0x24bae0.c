// 功能：构造 messages_byname 对象。
// 名称：messages_byname
// 地址：0x24bae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages_byname<wchar_t>::messages_byname(std::__cxx11::string const&, unsigned
   int) */

messages_byname<wchar_t> * __thiscall
std::__cxx11::messages_byname<wchar_t>::messages_byname
          (messages_byname<wchar_t> *this,string *param_1,uint param_2)

{
  messages_byname(this,*(char **)param_1,param_2);
  return this;
}
