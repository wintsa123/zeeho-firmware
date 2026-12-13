// 功能：将调用转交给 FUN_000185b8。
// 名称：advance
// 地址：0x185c0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >::advance(void**, int) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
     ::advance(void **param_1,int param_2)

{
  FUN_000185b8(*param_1);
  return;
}
