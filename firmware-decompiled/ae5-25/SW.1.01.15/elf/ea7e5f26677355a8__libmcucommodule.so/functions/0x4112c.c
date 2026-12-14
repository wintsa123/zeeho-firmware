// 功能：释放整数向量迭代器的包装对象，包装指针为零时不做操作。
// 名称：destroy
// 地址：0x4112c
// 组件：libmcucommodule.so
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
