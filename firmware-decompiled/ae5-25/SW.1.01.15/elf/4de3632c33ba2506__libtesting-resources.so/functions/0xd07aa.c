// 功能：取得对象地址。
// 名称：__addressof<std::vector<double,std::allocator<double>>>
// 地址：0xd07aa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<double, std::allocator<double> >* std::__addressof<std::vector<double,
   std::allocator<double> > >(std::vector<double, std::allocator<double> >&) */

vector * std::__addressof<std::vector<double,std::allocator<double>>>(vector *param_1)

{
  return param_1;
}
