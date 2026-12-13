// 功能：取得对象地址。
// 名称：__addressof<testing::internal::TraceInfo>
// 地址：0xd2a12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::TraceInfo*
   std::__addressof<testing::internal::TraceInfo>(testing::internal::TraceInfo&) */

TraceInfo * std::__addressof<testing::internal::TraceInfo>(TraceInfo *param_1)

{
  return param_1;
}
