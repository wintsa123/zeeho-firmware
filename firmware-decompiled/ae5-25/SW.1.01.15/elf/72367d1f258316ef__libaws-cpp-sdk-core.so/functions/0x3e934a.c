// 功能：功能未能确认；可见对 c_str、WithObject 的调用。
// 名称：WithObject
// 地址：0x3e934a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithObject(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, Aws::Crt::JsonObject&&) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithObject(JsonObject *this,basic_string *param_1,JsonObject *param_2)

{
  char *pcVar1;
  type *ptVar2;
  undefined4 uVar3;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  ptVar2 = std::move<Aws::Crt::JsonObject&>(param_2);
  uVar3 = WithObject(this,pcVar1,(JsonObject *)ptVar2);
  return uVar3;
}
