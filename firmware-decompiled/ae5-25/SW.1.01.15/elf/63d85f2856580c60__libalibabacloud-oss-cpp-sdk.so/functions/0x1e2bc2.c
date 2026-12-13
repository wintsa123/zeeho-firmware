// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e2bc2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier* std::copy<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;

  pOVar1 = __miter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_1);
  pOVar2 = __miter_base<AlibabaCloud::OSS::ObjectIdentifier*>(param_2);
  pOVar1 = __copy_move_a2<false,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (pOVar1,pOVar2,param_3);
  return pOVar1;
}
