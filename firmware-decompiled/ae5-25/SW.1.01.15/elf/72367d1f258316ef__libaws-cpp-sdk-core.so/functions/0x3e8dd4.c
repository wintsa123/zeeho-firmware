// 功能：功能未能确认；可见对 c_str、WithBool 的调用。
// 名称：WithBool
// 地址：0x3e8dd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithBool(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, bool) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithBool(JsonObject *this,basic_string *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = WithBool(this,pcVar1,param_2);
  return uVar2;
}
