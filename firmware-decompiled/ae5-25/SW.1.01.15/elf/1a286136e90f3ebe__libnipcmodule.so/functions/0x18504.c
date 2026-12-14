// 功能：Qt 迭代器辅助 destroy：释放 unsigned char 常量迭代器堆对象，空指针直接返回。
// 名称：destroy
// 地址：0x18504
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >::destroy(void**) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
     ::destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
