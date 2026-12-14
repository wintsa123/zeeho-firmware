// 功能：实现 __uninit_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::DeleteMarkerSummary>，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
// 地址：0x200696
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteMarkerSummary*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary*>(AlibabaCloud::OSS::DeleteMarkerSummary const*,
   AlibabaCloud::OSS::DeleteMarkerSummary const*, AlibabaCloud::OSS::DeleteMarkerSummary*) */

DeleteMarkerSummary *
std::__uninitialized_copy<false>::
__uninit_copy<AlibabaCloud::OSS::DeleteMarkerSummary_const*,AlibabaCloud::OSS::DeleteMarkerSummary*>
          (DeleteMarkerSummary *param_1,DeleteMarkerSummary *param_2,DeleteMarkerSummary *param_3)

{
  DeleteMarkerSummary *pDVar1;
  DeleteMarkerSummary *local_14;
  DeleteMarkerSummary *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x7c) {
    pDVar1 = __addressof<AlibabaCloud::OSS::DeleteMarkerSummary>(local_c);
    _Construct<AlibabaCloud::OSS::DeleteMarkerSummary,AlibabaCloud::OSS::DeleteMarkerSummary_const&>
              (pDVar1,local_14);
    local_c = local_c + 0x7c;
  }
  return local_c;
}
