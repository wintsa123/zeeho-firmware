// 功能：功能未能确认；可见对 c_str、VectorSignedToFloat 的调用。
// 名称：WithInteger
// 地址：0x3e8e5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithInteger(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, int) */

undefined4 __thiscall
Aws::Crt::JsonObject::WithInteger(JsonObject *this,basic_string *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                               *)param_1);
  dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = WithDouble(this,pcVar1,dVar3);
  return uVar2;
}
