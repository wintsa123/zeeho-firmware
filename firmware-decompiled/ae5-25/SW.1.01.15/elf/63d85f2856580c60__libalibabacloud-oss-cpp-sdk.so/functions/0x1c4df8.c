// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<char_const*&>
// 地址：0x1c4df8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<char const*&>::type&& std::move<char const*&>(char const*&) */

type * std::move<char_const*&>(char **param_1)

{
  return (type *)param_1;
}
