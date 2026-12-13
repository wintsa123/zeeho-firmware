// 功能：通过过程链接表转发对 testing::internal::TraceInfo::TraceInfo 的调用。
// 名称：TraceInfo
// 地址：0x98ac8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::TraceInfo::TraceInfo(TraceInfo *this,TraceInfo *param_1)

{
  TraceInfo(this,param_1);
  return;
}
