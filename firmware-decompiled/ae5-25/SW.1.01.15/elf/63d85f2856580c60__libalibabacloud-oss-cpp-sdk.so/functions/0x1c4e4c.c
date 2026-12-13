// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<unsigned_int&>
// 地址：0x1c4e4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<unsigned int&>::type&& std::move<unsigned int&>(unsigned int&) */

type * std::move<unsigned_int&>(uint *param_1)

{
  return (type *)param_1;
}
