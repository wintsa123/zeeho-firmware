// 功能：实现 __niter_base<void*const*,std::vector<void*,std::allocator<void*>>>：处理相关业务逻辑；调用 std::__niter_base<void* const*, std::vector<void*, std::allocator<void*> > >、std::__niter_base<void*const*,std::vector<void*,std::allocator<void*>>>、base，返回处理结果。
// 名称：__niter_base<void*const*,std::vector<void*,std::allocator<void*>>>
// 地址：0x1d7b56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* const* std::__niter_base<void* const*, std::vector<void*, std::allocator<void*> >
   >(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*, std::allocator<void*> > >) */

void ** std::__niter_base<void*const*,std::vector<void*,std::allocator<void*>>>(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>::base
                     ((__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>> *)
                      &local_c);
  return (void **)*puVar1;
}
