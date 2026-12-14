// 功能：调用 vector<double> 的析构函数销毁单个对象。
// 名称：_Destroy<std::vector<double,std::allocator<double>>>
// 地址：0xd07c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::vector<double, std::allocator<double> > >(std::vector<double,
   std::allocator<double> >*) */

void std::_Destroy<std::vector<double,std::allocator<double>>>(vector *param_1)

{
  vector<double,std::allocator<double>>::~vector((vector<double,std::allocator<double>> *)param_1);
  return;
}
