// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
// 地址：0xd209a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::vector<double, std::allocator<double> >, std::vector<double,
   std::allocator<double> > const&>(std::vector<double, std::allocator<double> >*,
   std::vector<double, std::allocator<double> > const&) */

void std::
     _Construct<std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>const&>
               (vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector<double,std::allocator<double>> *this;

  pvVar1 = forward<std::vector<double,std::allocator<double>>const&>((type *)param_2);
  this = operator_new(0xc,param_1);
  vector<double,std::allocator<double>>::vector(this,pvVar1);
  return;
}
