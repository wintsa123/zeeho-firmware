// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
// 地址：0x16eca4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerSummary *
std::
__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3,
          allocator *param_4)

{
  DeleteMarkerSummary *pDVar1;

  pDVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeleteMarkerSummary*,AlibabaCloud::OSS::DeleteMarkerSummary*,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
