// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObj…：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::DeletedObject>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
// 地址：0x1e4676
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   AlibabaCloud::OSS::DeletedObject*>(std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,
   std::move_iterator<AlibabaCloud::OSS::DeletedObject*>, AlibabaCloud::OSS::DeletedObject*) */

DeletedObject *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*>
          (undefined4 param_1,undefined4 param_2,DeletedObject *param_3)

{
  bool bVar1;
  DeletedObject *pDVar2;
  DeletedObject *pDVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  DeletedObject *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pDVar2 = __addressof<AlibabaCloud::OSS::DeletedObject>(local_14);
    pDVar3 = (DeletedObject *)
             move_iterator<AlibabaCloud::OSS::DeletedObject*>::operator*
                       ((move_iterator<AlibabaCloud::OSS::DeletedObject*> *)local_1c);
    _Construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject>(pDVar2,pDVar3);
    move_iterator<AlibabaCloud::OSS::DeletedObject*>::operator++
              ((move_iterator<AlibabaCloud::OSS::DeletedObject*> *)local_1c);
    local_14 = local_14 + 0x4c;
  }
  return local_14;
}
