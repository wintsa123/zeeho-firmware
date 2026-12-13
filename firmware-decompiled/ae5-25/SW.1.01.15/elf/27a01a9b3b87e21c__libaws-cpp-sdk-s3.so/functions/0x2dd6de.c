// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::NoResult&>
// 地址：0x2dd6de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::NoResult&>::type&& std::move<Aws::NoResult&>(Aws::NoResult&) */

type * std::move<Aws::NoResult&>(NoResult *param_1)

{
  return (type *)param_1;
}
