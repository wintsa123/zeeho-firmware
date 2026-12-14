// 功能：实现 __uninit_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSumm…：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::ObjectVersionSummary>，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
// 地址：0x200622
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectVersionSummary*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary*>(AlibabaCloud::OSS::ObjectVersionSummary const*,
   AlibabaCloud::OSS::ObjectVersionSummary const*, AlibabaCloud::OSS::ObjectVersionSummary*) */

ObjectVersionSummary *
std::__uninitialized_copy<false>::
__uninit_copy<AlibabaCloud::OSS::ObjectVersionSummary_const*,AlibabaCloud::OSS::ObjectVersionSummary*>
          (ObjectVersionSummary *param_1,ObjectVersionSummary *param_2,ObjectVersionSummary *param_3
          )

{
  ObjectVersionSummary *pOVar1;
  ObjectVersionSummary *local_14;
  ObjectVersionSummary *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0xd0) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectVersionSummary>(local_c);
    _Construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
              (pOVar1,local_14);
    local_c = local_c + 0xd0;
  }
  return local_c;
}
