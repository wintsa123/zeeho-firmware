// 功能：功能未能确认。
// 名称：_Destroy<std::pair<char,char>*,std::pair<char,char>>
// 地址：0x23d3b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<char, char>*, std::pair<char, char> >(std::pair<char, char>*,
   std::pair<char, char>*, std::allocator<std::pair<char, char> >&) */

void std::_Destroy<std::pair<char,char>*,std::pair<char,char>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  _Destroy<std::pair<char,char>*>(param_1,param_2);
  return;
}
