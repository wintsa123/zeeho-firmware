// 功能：功能未能确认；可见对 c_str、WithArray 的调用。
// 名称：WithArray
// 地址：0x3e908a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithArray(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::vector<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >,
   Aws::Crt::StlAllocator<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > > const&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithArray(JsonObject *this,basic_string *param_1,vector *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  uVar2 = WithArray(this,pcVar1,param_2);
  return uVar2;
}
