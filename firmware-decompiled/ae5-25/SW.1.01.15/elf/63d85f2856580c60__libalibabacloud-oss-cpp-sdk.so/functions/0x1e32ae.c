// 功能：实现 __relocate_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::alloc…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>、__niter_base<AlibabaCloud::OSS::Obje…
// 名称：__relocate_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x1e32ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier* std::__relocate_a<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >(AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__relocate_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;

  pOVar1 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_1);
  pOVar2 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_2);
  pOVar3 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_3);
  pOVar1 = __relocate_a_1<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     (pOVar1,pOVar2,pOVar3,param_4);
  return pOVar1;
}
