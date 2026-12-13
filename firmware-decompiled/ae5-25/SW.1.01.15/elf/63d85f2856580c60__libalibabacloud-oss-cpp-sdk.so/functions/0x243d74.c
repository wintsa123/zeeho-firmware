// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<char&>
// 地址：0x243d74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<char&>::type&& std::move<char&>(char&) */

type * std::move<char&>(char *param_1)

{
  return (type *)param_1;
}
