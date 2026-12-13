// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::JsonView&>
// 地址：0x3ec4d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::JsonView&>::type&&
   std::move<Aws::Crt::JsonView&>(Aws::Crt::JsonView&) */

type * std::move<Aws::Crt::JsonView&>(JsonView *param_1)

{
  return (type *)param_1;
}
