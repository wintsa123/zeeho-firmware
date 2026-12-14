// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag*>、std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>、std::all…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
// 地址：0x1e14e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   AlibabaCloud::OSS::Tag*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   AlibabaCloud::OSS::Tag*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
          (undefined4 param_1,int param_2)

{
  Tag *pTVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pTVar1 = __niter_base<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                       *)&local_c,(param_2 - (int)pTVar1 >> 4) * -0x55555555);
  return uVar2;
}
