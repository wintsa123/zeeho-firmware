// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e35a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,
   AlibabaCloud::OSS::ObjectIdentifier*>(std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,
   std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>, AlibabaCloud::OSS::ObjectIdentifier*)
    */

ObjectIdentifier *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>,AlibabaCloud::OSS::ObjectIdentifier*>
          (undefined4 param_1,undefined4 param_2,ObjectIdentifier *param_3)

{
  bool bVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  ObjectIdentifier *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pOVar2 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_14);
    pOVar3 = (ObjectIdentifier *)
             move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::operator*
                       ((move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> *)local_1c);
    _Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier>
              (pOVar2,pOVar3);
    move_iterator<AlibabaCloud::OSS::ObjectIdentifier*>::operator++
              ((move_iterator<AlibabaCloud::OSS::ObjectIdentifier*> *)local_1c);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
