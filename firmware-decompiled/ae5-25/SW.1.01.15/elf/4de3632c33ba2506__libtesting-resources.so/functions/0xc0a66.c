// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc0a66
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<double, std::allocator<double> >::~vector() */

vector<double,std::allocator<double>> * __thiscall
std::vector<double,std::allocator<double>>::~vector(vector<double,std::allocator<double>> *this)

{
  allocator *paVar1;
  double *pdVar2;
  double *pdVar3;

  pdVar2 = *(double **)this;
  pdVar3 = *(double **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<double,std::allocator<double>>::_M_get_Tp_allocator
                     ((_Vector_base<double,std::allocator<double>> *)this);
  _Destroy<double*,double>(pdVar2,pdVar3,paVar1);
  _Vector_base<double,std::allocator<double>>::~_Vector_base
            ((_Vector_base<double,std::allocator<double>> *)this);
  return this;
}
