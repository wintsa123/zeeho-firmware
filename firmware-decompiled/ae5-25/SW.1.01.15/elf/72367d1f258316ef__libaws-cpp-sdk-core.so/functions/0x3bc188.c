// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<int&>
// 地址：0x3bc188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int& std::forward<int&>(std::remove_reference<int&>::type&) */

int * std::forward<int&>(type *param_1)

{
  return (int *)param_1;
}
