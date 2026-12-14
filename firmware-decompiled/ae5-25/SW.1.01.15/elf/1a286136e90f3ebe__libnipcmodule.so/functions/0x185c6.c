// 功能：QSequentialIterableImpl::atImpl<std::vector<unsigned char>>：按索引取出 vector 元素地址。
// 名称：atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x185c6
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<unsigned char,
   std::allocator<unsigned char> > >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::
atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = *(void **)this;
  iStack_8 = param_2;
  FUN_000185b8(&local_c);
  return local_c;
}
