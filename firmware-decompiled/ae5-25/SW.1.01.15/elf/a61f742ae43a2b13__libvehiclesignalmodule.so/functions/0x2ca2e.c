// 功能：调用 operator_new 分配对象存储空间。
// 名称：assign
// 地址：0x2ca2e
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<int const*, std::vector<int,
   std::allocator<int> > > >::assign(void**, void* const*) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>::
     assign(void **param_1,void **param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(4);
  uVar2 = *(undefined4 *)*param_2;
  *param_1 = puVar1;
  *puVar1 = uVar2;
  return;
}
