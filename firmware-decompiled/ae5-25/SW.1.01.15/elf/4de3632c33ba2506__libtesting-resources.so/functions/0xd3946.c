// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
// 地址：0xd3946
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<testing::internal::TraceInfo,
   testing::internal::TraceInfo>(testing::internal::TraceInfo*, testing::internal::TraceInfo&&) */

void std::_Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>
               (TraceInfo *param_1,TraceInfo *param_2)

{
  TraceInfo *pTVar1;
  TraceInfo *this;

  pTVar1 = forward<testing::internal::TraceInfo>((type *)param_2);
  this = operator_new(0x20,param_1);
  testing::internal::TraceInfo::TraceInfo(this,pTVar1);
  return;
}
