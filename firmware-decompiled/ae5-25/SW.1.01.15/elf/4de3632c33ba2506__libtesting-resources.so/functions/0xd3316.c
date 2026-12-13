// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::vector<double,std::allocator<double>>const&>
// 地址：0xd3316
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<double, std::allocator<double> > const& std::forward<std::vector<double,
   std::allocator<double> > const&>(std::remove_reference<std::vector<double, std::allocator<double>
   > const&>::type&) */

vector * std::forward<std::vector<double,std::allocator<double>>const&>(type *param_1)

{
  return (vector *)param_1;
}
