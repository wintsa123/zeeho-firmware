// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x1dd29a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__copy_move_a2<false, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

Part * std::__copy_move_a2<false,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *pPVar3;
  Part *local_1c;
  Part *local_18;
  Part *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pPVar1 = __niter_base<AlibabaCloud::OSS::Part*>(param_1);
  pPVar2 = __niter_base<AlibabaCloud::OSS::Part*>(local_18);
  pPVar3 = __niter_base<AlibabaCloud::OSS::Part*>(local_1c);
  pPVar1 = __copy_move_a<false,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                     (pPVar1,pPVar2,pPVar3);
  pPVar1 = __niter_wrap<AlibabaCloud::OSS::Part*>(&local_1c,pPVar1);
  return pPVar1;
}
