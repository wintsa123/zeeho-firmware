// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject,std::alloca…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::DeletedObject> >、std::allocator<AlibabaCloud::OSS::DeletedObject>>、move<AlibabaCloud::OSS::DeletedObject&>、__…
// 名称：__relocate_object_a<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
// 地址：0x1e46d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::DeletedObject, AlibabaCloud::OSS::DeletedObject,
   std::allocator<AlibabaCloud::OSS::DeletedObject> >(AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
               (DeletedObject *param_1,DeletedObject *param_2,allocator *param_3)

{
  type *ptVar1;
  DeletedObject *pDVar2;

  ptVar1 = move<AlibabaCloud::OSS::DeletedObject&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>
            (param_3,param_1,(DeletedObject *)ptVar1);
  pDVar2 = __addressof<AlibabaCloud::OSS::DeletedObject>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  destroy<AlibabaCloud::OSS::DeletedObject>(param_3,pDVar2);
  return;
}
