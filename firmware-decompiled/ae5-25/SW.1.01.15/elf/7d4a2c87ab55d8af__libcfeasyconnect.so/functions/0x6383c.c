// 功能：IteratorOwner<__normal_iterator<unsigned char const*>>::destroy：若迭代器指针非空则调用 operator_delete 释放。
// 名称：destroy
// 地址：0x6383c
// 组件：libcfeasyconnect.so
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
  operator_delete(*param_1);
  return;
}
