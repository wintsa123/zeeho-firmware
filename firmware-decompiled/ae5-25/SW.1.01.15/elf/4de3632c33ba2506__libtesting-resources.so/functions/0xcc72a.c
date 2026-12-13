// 功能：构造 TraceInfo 对象。
// 名称：TraceInfo
// 地址：0xcc72a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TraceInfo::TraceInfo(testing::internal::TraceInfo const&) */

TraceInfo * __thiscall testing::internal::TraceInfo::TraceInfo(TraceInfo *this,TraceInfo *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  return this;
}
