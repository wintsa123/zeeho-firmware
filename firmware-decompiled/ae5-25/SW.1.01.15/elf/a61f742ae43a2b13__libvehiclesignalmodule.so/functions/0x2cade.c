// 功能：将调用转交给 FUN_0002cad6。
// 名称：advance
// 地址：0x2cade
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >::advance(void**, int) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
     ::advance(void **param_1,int param_2)

{
  FUN_0002cad6(*param_1);
  return;
}
