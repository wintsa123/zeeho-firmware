// 功能：把元素从旧存储迁移构造到新存储并销毁原元素，实现 vector 扩容搬迁
// 名称：__relocate_a<void**,void**,std::allocator<void*>>
// 地址：0x328240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__relocate_a<void**, void**, std::allocator<void*> >(void**, void**, void**,
   std::allocator<void*>&) */

void ** std::__relocate_a<void**,void**,std::allocator<void*>>
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  void **ppvVar1;
  void **ppvVar2;
  void **ppvVar3;

  ppvVar1 = __niter_base<void**>(param_1);
  ppvVar2 = __niter_base<void**>(param_2);
  ppvVar3 = __niter_base<void**>(param_3);
  ppvVar1 = (void **)__relocate_a_1<void*,void*>(ppvVar1,ppvVar2,ppvVar3,param_4);
  return ppvVar1;
}
