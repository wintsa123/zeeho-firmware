// 功能：调用 _Destroy_aux<false>::__destroy 逐个析构 vector<double> 元素。
// 名称：_Destroy<std::vector<double,std::allocator<double>>*>
// 地址：0xca8b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::vector<double, std::allocator<double> >*>(std::vector<double,
   std::allocator<double> >*, std::vector<double, std::allocator<double> >*) */

void std::_Destroy<std::vector<double,std::allocator<double>>*>(vector *param_1,vector *param_2)

{
  _Destroy_aux<false>::__destroy<std::vector<double,std::allocator<double>>*>(param_1,param_2);
  return;
}
