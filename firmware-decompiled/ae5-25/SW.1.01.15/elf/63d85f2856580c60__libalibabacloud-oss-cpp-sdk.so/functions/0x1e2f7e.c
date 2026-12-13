// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e2f7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier* std::__copy_move_a2<false,
   AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::__copy_move_a2<false,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *pOVar3;
  ObjectIdentifier *local_1c;
  ObjectIdentifier *local_18;
  ObjectIdentifier *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pOVar1 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_1);
  pOVar2 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(local_18);
  pOVar3 = __niter_base<AlibabaCloud::OSS::ObjectIdentifier*>(local_1c);
  pOVar1 = __copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (pOVar1,pOVar2,pOVar3);
  pOVar1 = __niter_wrap<AlibabaCloud::OSS::ObjectIdentifier*>(&local_1c,pOVar1);
  return pOVar1;
}
