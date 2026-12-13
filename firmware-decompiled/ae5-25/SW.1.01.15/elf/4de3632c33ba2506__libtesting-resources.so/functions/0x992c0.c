// 功能：通过过程链接表转发对 std::_Construct 的调用。
// 名称：_Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
// 地址：0x992c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
               (TraceInfo *param_1,TraceInfo *param_2)

{
  _Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>(param_1,param_2);
  return;
}
