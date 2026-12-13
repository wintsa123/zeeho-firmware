// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xc70a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<int, std::allocator<int> >::_M_deallocate(int*, unsigned int) */

void __thiscall
std::_Vector_base<int,std::allocator<int>>::_M_deallocate
          (_Vector_base<int,std::allocator<int>> *this,int *param_1,uint param_2)

{
  if (param_1 != (int *)0x0) {
    allocator_traits<std::allocator<int>>::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
