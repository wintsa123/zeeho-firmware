// 功能：把 std::vector<void*> 元素迁移到新存储，必要时析构原元素
// 名称：_S_do_relocate
// 地址：0x328156
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_S_do_relocate(void**, void**, void**,
   std::allocator<void*>&, std::integral_constant<bool, true>) */

void ** std::vector<void*,std::allocator<void*>>::_S_do_relocate
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  void **ppvVar1;

  ppvVar1 = __relocate_a<void**,void**,std::allocator<void*>>(param_1,param_2,param_3,param_4);
  return ppvVar1;
}
