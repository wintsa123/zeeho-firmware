// 功能：返回表达式 *(int *)*param_1 == *(int *)*param_2 的值。
// 名称：equal
// 地址：0x2c9e0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<int const*, std::vector<int,
   std::allocator<int> > > >::equal(void* const*, void* const*) */

bool QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>::
     equal(void **param_1,void **param_2)

{
  return *(int *)*param_1 == *(int *)*param_2;
}
