// 功能：返回表达式 *(int *)((int)param_1 + 4) - *(int *)param_1 的值。
// 名称：sizeImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0xb9e40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<std::vector<unsigned char,
   std::allocator<unsigned char> > >(void const*) */

int QtMetaTypePrivate::QSequentialIterableImpl::
    sizeImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>(void *param_1)

{
  return *(int *)((int)param_1 + 4) - *(int *)param_1;
}
