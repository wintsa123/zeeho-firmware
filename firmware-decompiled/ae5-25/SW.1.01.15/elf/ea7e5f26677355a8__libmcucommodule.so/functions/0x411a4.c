// 功能：取整数向量首址，调用 0x41194 按每个元素四字节移动临时迭代器并返回地址。
// 名称：atImpl<std::vector<int,std::allocator<int>>>
// 地址：0x411a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int,
   std::allocator<int> > >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int,std::allocator<int>>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = *(void **)this;
  iStack_8 = param_2;
  FUN_00041194(&local_c);
  return local_c;
}
