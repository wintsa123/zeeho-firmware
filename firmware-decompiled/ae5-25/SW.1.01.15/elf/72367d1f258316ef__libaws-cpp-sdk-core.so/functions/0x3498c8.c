// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<int_const&>
// 地址：0x3498c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int const& std::forward<int const&>(std::remove_reference<int const&>::type&) */

int * std::forward<int_const&>(type *param_1)

{
  return (int *)param_1;
}
