// 功能：vector<double>::_M_default_initialize：对已分配首地址调用 __uninitialized_default_n_a 默认构造 n 个 double，并把 finish 设为返回指针。
// 名称：_M_default_initialize
// 地址：0xc57be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::_M_default_initialize(unsigned int) */

void __thiscall
std::vector<double,std::allocator<double>>::_M_default_initialize
          (vector<double,std::allocator<double>> *this,uint param_1)

{
  allocator *paVar1;
  double *pdVar2;

  pdVar2 = *(double **)this;
  paVar1 = (allocator *)
           _Vector_base<double,std::allocator<double>>::_M_get_Tp_allocator
                     ((_Vector_base<double,std::allocator<double>> *)this);
  pdVar2 = __uninitialized_default_n_a<double*,unsigned_int,double>(pdVar2,param_1,paVar1);
  *(double **)(this + 4) = pdVar2;
  return;
}
