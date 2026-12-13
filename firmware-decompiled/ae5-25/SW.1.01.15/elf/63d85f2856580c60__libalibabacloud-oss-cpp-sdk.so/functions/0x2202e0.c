// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<AlibabaCloud::OSS::PartRecord>
// 地址：0x2202e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PartRecord* std::__copy_move_backward<true, true,
   std::random_access_iterator_tag>::__copy_move_b<AlibabaCloud::OSS::PartRecord>(AlibabaCloud::OSS::PartRecord
   const*, AlibabaCloud::OSS::PartRecord const*, AlibabaCloud::OSS::PartRecord*) */

PartRecord *
std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
__copy_move_b<AlibabaCloud::OSS::PartRecord>
          (PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 5;
  if (iVar1 != 0) {
    memmove(param_3 + iVar1 * -0x20,param_1,iVar1 << 5);
  }
  return param_3 + iVar1 * -0x20;
}
