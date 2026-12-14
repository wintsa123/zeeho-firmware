// 功能：IteratorOwner<__normal_iterator<int const*>>::destroy：若迭代器指针非空则调用 operator_delete 释放。
// 名称：destroy
// 地址：0x63832
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<int const*, std::vector<int,
   std::allocator<int> > > >::destroy(void**) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>::
     destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1);
  return;
}
