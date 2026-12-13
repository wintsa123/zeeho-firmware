// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<true,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
// 地址：0x21a0e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Part* std::__copy_move_backward_a<true, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

Part * std::__copy_move_backward_a<true,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                 (Part *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = __copy_move_backward<true,false,std::random_access_iterator_tag>::
           __copy_move_b<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>(param_1,param_2,param_3)
  ;
  return pPVar1;
}
