// 功能：转发到 _Destroy_aux<false>::__destroy<TraceInfo*>，逐个析构 [first,last) 的 TraceInfo 对象。
// 名称：_Destroy<testing::internal::TraceInfo*>
// 地址：0xcf6f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<testing::internal::TraceInfo*>(testing::internal::TraceInfo*,
   testing::internal::TraceInfo*) */

void std::_Destroy<testing::internal::TraceInfo*>(TraceInfo *param_1,TraceInfo *param_2)

{
  _Destroy_aux<false>::__destroy<testing::internal::TraceInfo*>(param_1,param_2);
  return;
}
