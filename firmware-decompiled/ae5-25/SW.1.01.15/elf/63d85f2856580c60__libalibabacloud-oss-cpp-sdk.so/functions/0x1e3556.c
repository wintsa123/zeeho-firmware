// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::all…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::ObjectIdentifier> >、std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>、__addressof<AlibabaCloud::OSS::Objec…
// 名称：__relocate_a_1<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
// 地址：0x1e3556
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier* std::__relocate_a_1<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >(AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, std::allocator<AlibabaCloud::OSS::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__relocate_a_1<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *local_1c;
  ObjectIdentifier *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x30) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_14);
    pOVar2 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
              (pOVar1,pOVar2,param_4);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
