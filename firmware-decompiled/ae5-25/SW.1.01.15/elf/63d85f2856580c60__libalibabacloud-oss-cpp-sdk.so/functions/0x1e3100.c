// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e3100
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::ObjectIdentifier* std::__copy_move_a<false,
   AlibabaCloud::OSS::ObjectIdentifier const*,
   AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier const*,
   AlibabaCloud::OSS::ObjectIdentifier const*, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::
__copy_move_a<false,AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __copy_move<false,false,std::random_access_iterator_tag>::
           __copy_m<AlibabaCloud::OSS::ObjectIdentifier_const*,AlibabaCloud::OSS::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
