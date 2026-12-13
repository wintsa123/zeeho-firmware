// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const*>
// 地址：0x15b1a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectSummary *
std::
__make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const*>
          (ObjectSummary *param_1)

{
  ObjectSummary *pOVar1;

  pOVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const*>
                     (param_1);
  return pOVar1;
}
