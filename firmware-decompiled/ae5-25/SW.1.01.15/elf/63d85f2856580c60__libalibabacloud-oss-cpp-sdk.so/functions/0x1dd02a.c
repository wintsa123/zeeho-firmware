// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x1dd02a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::copy<AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

Part * std::copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;
  Part *pPVar2;

  pPVar1 = __miter_base<AlibabaCloud::OSS::Part*>(param_1);
  pPVar2 = __miter_base<AlibabaCloud::OSS::Part*>(param_2);
  pPVar1 = __copy_move_a2<false,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                     (pPVar1,pPVar2,param_3);
  return pPVar1;
}
