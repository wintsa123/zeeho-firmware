// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>
// 地址：0x204076
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,
   AlibabaCloud::OSS::Part*>(std::move_iterator<AlibabaCloud::OSS::Part*>,
   std::move_iterator<AlibabaCloud::OSS::Part*>, AlibabaCloud::OSS::Part*) */

Part * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Part*>,AlibabaCloud::OSS::Part*>
                 (undefined4 param_1,undefined4 param_2,Part *param_3)

{
  bool bVar1;
  Part *pPVar2;
  Part *pPVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Part *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pPVar2 = __addressof<AlibabaCloud::OSS::Part>(local_14);
    pPVar3 = (Part *)move_iterator<AlibabaCloud::OSS::Part*>::operator*
                               ((move_iterator<AlibabaCloud::OSS::Part*> *)local_1c);
    _Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part>(pPVar2,pPVar3);
    move_iterator<AlibabaCloud::OSS::Part*>::operator++
              ((move_iterator<AlibabaCloud::OSS::Part*> *)local_1c);
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
