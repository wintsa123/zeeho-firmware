// 功能：返回表达式 *(int *)((int)param_1 + 4) - *(int *)param_1 >> 2 的值。
// 名称：sizeImpl<std::vector<int,std::allocator<int>>>
// 地址：0x2c9f0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<std::vector<int, std::allocator<int> >
   >(void const*) */

int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<std::vector<int,std::allocator<int>>>
              (void *param_1)

{
  return *(int *)((int)param_1 + 4) - *(int *)param_1 >> 2;
}
