// 功能：实现 fd：处理相关业务逻辑；返回处理结果。
// 名称：fd
// 地址：0x41ce39cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::fd() */

void __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::fd(void)

{
  int in_r0;

  std::__basic_file<char>::fd((__basic_file<char> *)(in_r0 + 0x38));
  return;
}
