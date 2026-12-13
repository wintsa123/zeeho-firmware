// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
// 地址：0x1d82b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__copy_move_a2<false, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**>(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > >, void**) */

void ** std::
        __copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**>
                  (undefined4 param_1,undefined4 param_2,void **param_3)

{
  void **ppvVar1;
  void **ppvVar2;
  void **ppvVar3;
  void **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  ppvVar1 = __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>();
  ppvVar2 = __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>();
  ppvVar3 = __niter_base<void**>(local_1c);
  ppvVar1 = __copy_move_a<false,void*const*,void**>(ppvVar1,ppvVar2,ppvVar3);
  ppvVar1 = __niter_wrap<void**>(&local_1c,ppvVar1);
  return ppvVar1;
}
