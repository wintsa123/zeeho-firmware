// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier,std::…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>、move<AlibabaCloud::OSS::ObjectIdenti…
// 名称：__relocate_object_a<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x1e3644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::ObjectIdentifier,
   AlibabaCloud::OSS::ObjectIdentifier, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >(AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2,allocator *param_3)

{
  type *ptVar1;
  ObjectIdentifier *pOVar2;

  ptVar1 = move<AlibabaCloud::OSS::ObjectIdentifier&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier>
            (param_3,param_1,(ObjectIdentifier *)ptVar1);
  pOVar2 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  destroy<AlibabaCloud::OSS::ObjectIdentifier>(param_3,pOVar2);
  return;
}
