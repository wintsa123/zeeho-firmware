// 功能：实现 __relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>：处理相关业务逻辑；调用 std::allocator<unsigned int> >、std::__relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>、__niter_base<unsigned_int*>、__relocate_a_1<unsigned_int,unsigned…
// 名称：__relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
// 地址：0x239830
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__relocate_a<unsigned int*, unsigned int*, std::allocator<unsigned int>
   >(unsigned int*, unsigned int*, unsigned int*, std::allocator<unsigned int>&) */

uint * std::__relocate_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;

  puVar1 = __niter_base<unsigned_int*>(param_1);
  puVar2 = __niter_base<unsigned_int*>(param_2);
  puVar3 = __niter_base<unsigned_int*>(param_3);
  puVar1 = (uint *)__relocate_a_1<unsigned_int,unsigned_int>(puVar1,puVar2,puVar3,param_4);
  return puVar1;
}
