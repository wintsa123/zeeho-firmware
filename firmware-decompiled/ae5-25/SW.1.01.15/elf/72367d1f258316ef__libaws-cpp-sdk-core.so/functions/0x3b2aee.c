// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Http::URI&>
// 地址：0x3b2aee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Http::URI&>::type&& std::move<Aws::Http::URI&>(Aws::Http::URI&) */

type * std::move<Aws::Http::URI&>(URI *param_1)

{
  return (type *)param_1;
}
