// 功能：功能未能确认；可见对 c_str、WithDouble 的调用。
// 名称：WithDouble
// 地址：0x3e8f8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithDouble(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, double) */

undefined4 Aws::Crt::JsonObject::WithDouble(basic_string *param_1,double param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r1;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             (in_r1);
  uVar2 = WithDouble((JsonObject *)param_1,pcVar1,param_2);
  return uVar2;
}
