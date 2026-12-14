// 功能：实现 __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::Del…：复制、移动或整理数据；调用 std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary> >、std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
// 地址：0x2002d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::DeleteMarkerSummary*
   std::__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*, std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >(AlibabaCloud::OSS::DeleteMarkerSummary*, AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*, std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>&)
    */

DeleteMarkerSummary *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3,
          allocator *param_4)

{
  DeleteMarkerSummary *pDVar1;
  DeleteMarkerSummary *pDVar2;

  pDVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const*>
                     (param_1);
  pDVar2 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const*>
                     (param_2);
  pDVar1 = __uninitialized_copy_a<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary>
                     (pDVar1,pDVar2,param_3,param_4);
  return pDVar1;
}
