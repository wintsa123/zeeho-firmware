// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS:…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Part> > >, AlibabaCloud::OSS::Part*>、std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*>、std:…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*>
// 地址：0x1dd3dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   AlibabaCloud::OSS::Part*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   AlibabaCloud::OSS::Part*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*>
          (undefined4 param_1,int param_2)

{
  Part *pPVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pPVar1 = __niter_base<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)&local_c,(param_2 - (int)pPVar1 >> 3) * 0x38e38e39);
  return uVar2;
}
