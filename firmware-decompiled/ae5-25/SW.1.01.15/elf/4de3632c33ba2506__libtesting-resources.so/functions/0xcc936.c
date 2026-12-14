// 功能：带分配器的区间销毁转发：调用 _Destroy<TraceInfo*> 析构 vector<TraceInfo> 的 [first,last) 元素。
// 名称：_Destroy<testing::internal::TraceInfo*,testing::internal::TraceInfo>
// 地址：0xcc936
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::internal::TraceInfo*,
   testing::internal::TraceInfo>(testing::internal::TraceInfo*, testing::internal::TraceInfo*,
   std::allocator<testing::internal::TraceInfo>&) */

void std::_Destroy<testing::internal::TraceInfo*,testing::internal::TraceInfo>
               (TraceInfo *param_1,TraceInfo *param_2,allocator *param_3)

{
  _Destroy<testing::internal::TraceInfo*>(param_1,param_2);
  return;
}
