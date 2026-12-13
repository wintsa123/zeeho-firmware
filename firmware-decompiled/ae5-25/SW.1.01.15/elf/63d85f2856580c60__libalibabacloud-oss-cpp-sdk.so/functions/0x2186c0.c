// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<unsigned_long_long&>
// 地址：0x2186c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<unsigned long long&>::type&& std::move<unsigned long long&>(unsigned long
   long&) */

type * std::move<unsigned_long_long&>(ulonglong *param_1)

{
  return (type *)param_1;
}
