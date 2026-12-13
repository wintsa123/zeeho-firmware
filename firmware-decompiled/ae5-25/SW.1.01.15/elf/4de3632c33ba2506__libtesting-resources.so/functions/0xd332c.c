// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xd332c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d3392 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<double, std::allocator<double> >::vector(std::vector<double, std::allocator<double> >
   const&) */

vector<double,std::allocator<double>> * __thiscall
std::vector<double,std::allocator<double>>::vector
          (vector<double,std::allocator<double>> *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<double,std::allocator<double>> *)param_1);
  _Vector_base<double,std::allocator<double>>::_M_get_Tp_allocator
            ((_Vector_base<double,std::allocator<double>> *)param_1);
  __gnu_cxx::__alloc_traits<std::allocator<double>,double>::_S_select_on_copy(aaStack_1c);
  _Vector_base<double,std::allocator<double>>::_Vector_base
            ((_Vector_base<double,std::allocator<double>> *)this,uVar1,aaStack_1c);
  allocator<double>::~allocator((allocator<double> *)aaStack_1c);
  begin((vector<double,std::allocator<double>> *)param_1);
  uVar2 = end((vector<double,std::allocator<double>> *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<double,std::allocator<double>>::_M_get_Tp_allocator
                    ((_Vector_base<double,std::allocator<double>> *)this);
  pdVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
                     (uVar3,uVar2,uVar5,uVar3);
  *(double **)(this + 4) = pdVar4;
  return this;
}
