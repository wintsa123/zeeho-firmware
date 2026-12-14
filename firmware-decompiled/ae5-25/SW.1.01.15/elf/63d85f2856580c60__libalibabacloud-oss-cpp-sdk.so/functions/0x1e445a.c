// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::DeletedObject>>。
// 名称：_S_do_relocate
// 地址：0x1e445a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::_S_do_relocate(AlibabaCloud::OSS::DeletedObject*, AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&,
   std::integral_constant<bool, true>) */

DeletedObject *
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
_S_do_relocate(DeletedObject *param_1,DeletedObject *param_2,DeletedObject *param_3,
              allocator *param_4)

{
  DeletedObject *pDVar1;

  pDVar1 = __relocate_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
