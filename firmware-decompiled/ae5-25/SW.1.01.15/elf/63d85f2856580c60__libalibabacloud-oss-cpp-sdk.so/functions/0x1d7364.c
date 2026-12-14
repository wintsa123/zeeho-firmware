// 功能：实现 __alloc_on_copy<std::allocator<void*>>：初始化、分配或创建对象并建立所需关联；调用 std::__alloc_on_copy<std::allocator<void*> >、std::__alloc_on_copy<std::allocator<void*>>、__do_alloc_on_copy<std::allocator<void*>>，返回处理结果。
// 名称：__alloc_on_copy<std::allocator<void*>>
// 地址：0x1d7364
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<void*> >(std::allocator<void*>&, std::allocator<void*>
   const&) */

void std::__alloc_on_copy<std::allocator<void*>>(allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<void*>>(param_1,param_2);
  return;
}
