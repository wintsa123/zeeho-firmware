// 功能：实现 __relocate_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Part> >、std::allocator<AlibabaCloud::OSS::Part>>、__niter_base<AlibabaCloud::OSS::Part*>。
// 名称：__relocate_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
// 地址：0x203f96
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__relocate_a<AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   std::allocator<AlibabaCloud::OSS::Part> >(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*, std::allocator<AlibabaCloud::OSS::Part>&) */

Part * std::
       __relocate_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *pPVar3;

  pPVar1 = __niter_base<AlibabaCloud::OSS::Part*>(param_1);
  pPVar2 = __niter_base<AlibabaCloud::OSS::Part*>(param_2);
  pPVar3 = __niter_base<AlibabaCloud::OSS::Part*>(param_3);
  pPVar1 = __relocate_a_1<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,std::allocator<AlibabaCloud::OSS::Part>>
                     (pPVar1,pPVar2,pPVar3,param_4);
  return pPVar1;
}
