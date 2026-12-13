// 功能：功能未能确认。
// 名称：_Destroy<std::vector<double,std::allocator<double>>*,std::vector<double,std::allocator<double>>>
// 地址：0xc5966
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::vector<double, std::allocator<double> >*, std::vector<double,
   std::allocator<double> > >(std::vector<double, std::allocator<double> >*, std::vector<double,
   std::allocator<double> >*, std::allocator<std::vector<double, std::allocator<double> > >&) */

void std::
     _Destroy<std::vector<double,std::allocator<double>>*,std::vector<double,std::allocator<double>>>
               (vector *param_1,vector *param_2,allocator *param_3)

{
  _Destroy<std::vector<double,std::allocator<double>>*>(param_1,param_2);
  return;
}
