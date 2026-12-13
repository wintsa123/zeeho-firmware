// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>
// 地址：0x1e14be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__copy_move_a<false, AlibabaCloud::OSS::Tag const*,
   AlibabaCloud::OSS::Tag*>(AlibabaCloud::OSS::Tag const*, AlibabaCloud::OSS::Tag const*,
   AlibabaCloud::OSS::Tag*) */

Tag * std::__copy_move_a<false,AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>
                (Tag *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = __copy_move<false,false,std::random_access_iterator_tag>::
           __copy_m<AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>(param_1,param_2,param_3);
  return pTVar1;
}
