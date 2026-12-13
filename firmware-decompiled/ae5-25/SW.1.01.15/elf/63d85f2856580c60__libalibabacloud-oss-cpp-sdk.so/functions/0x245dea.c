// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::pair<char,char>&>
// 地址：0x245dea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::pair<char, char>&>::type&& std::move<std::pair<char,
   char>&>(std::pair<char, char>&) */

type * std::move<std::pair<char,char>&>(pair *param_1)

{
  return (type *)param_1;
}
