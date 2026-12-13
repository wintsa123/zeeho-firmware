// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
// 地址：0x1dd3b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__copy_move_a<false, AlibabaCloud::OSS::Part const*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part const*, AlibabaCloud::OSS::Part const*,
   AlibabaCloud::OSS::Part*) */

Part * std::__copy_move_a<false,AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = __copy_move<false,false,std::random_access_iterator_tag>::
           __copy_m<AlibabaCloud::OSS::Part_const*,AlibabaCloud::OSS::Part*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
