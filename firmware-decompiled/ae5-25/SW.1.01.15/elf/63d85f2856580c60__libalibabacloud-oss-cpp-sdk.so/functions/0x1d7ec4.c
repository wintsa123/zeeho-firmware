// 功能：实现 __relocate_a<void**,void**,std::allocator<void*>>：处理相关业务逻辑；调用 std::__relocate_a<void**, void**, std::allocator<void*> >、std::__relocate_a<void**,void**,std::allocator<void*>>、__niter_base<void**>、__relocate_a_1<void*,void*>。
// 名称：__relocate_a<void**,void**,std::allocator<void*>>
// 地址：0x1d7ec4
// 组件：libalibabacloud-oss-cpp-sdk.so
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
