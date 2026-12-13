// 功能：功能未能确认。
// 名称：FUN_0022a76c
// 地址：0x22a76c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022a76c(undefined4 param_1)

{
  bool bVar1;

  bVar1 = std::
          regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
                    (param_1,&DAT_00280a40,0);
  return bVar1;
}
