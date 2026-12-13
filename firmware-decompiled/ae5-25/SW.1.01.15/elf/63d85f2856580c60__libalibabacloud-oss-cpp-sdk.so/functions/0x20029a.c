// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x20029a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeleteMarkerSummary,
   std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>
   >::_S_relocate(AlibabaCloud::OSS::DeleteMarkerSummary*, AlibabaCloud::OSS::DeleteMarkerSummary*,
   AlibabaCloud::OSS::DeleteMarkerSummary*, std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>&)
    */

undefined4
std::
vector<AlibabaCloud::OSS::DeleteMarkerSummary,std::allocator<AlibabaCloud::OSS::DeleteMarkerSummary>>
::_S_relocate(DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3
             ,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
