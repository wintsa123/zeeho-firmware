// 功能：功能未能确认。
// 名称：to_string
// 地址：0x4a9a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::__cxx11::to_string(int) */

int std::__cxx11::to_string(int param_1)

{
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>((__gnu_cxx *)param_1,vsnprintf,0x10,"%d");
  return param_1;
}
