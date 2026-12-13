// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::streambuf*&>
// 地址：0x20a2f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::streambuf*&>::type&& std::move<std::streambuf*&>(std::streambuf*&) */

type * std::move<std::streambuf*&>(streambuf **param_1)

{
  return (type *)param_1;
}
