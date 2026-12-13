// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x95590
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
     _S_relocate(TraceInfo *param_1,TraceInfo *param_2,TraceInfo *param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
