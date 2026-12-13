// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xca868
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<double, std::allocator<double> >,
   std::allocator<std::vector<double, std::allocator<double> > >
   >::_M_deallocate(std::vector<double, std::allocator<double> >*, unsigned int) */

void __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_M_deallocate(_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                *this,vector *param_1,uint param_2)

{
  if (param_1 != (vector *)0x0) {
    allocator_traits<std::allocator<std::vector<double,std::allocator<double>>>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
