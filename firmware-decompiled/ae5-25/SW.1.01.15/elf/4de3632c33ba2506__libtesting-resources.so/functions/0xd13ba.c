// 功能：功能未能确认。
// 名称：__destroy<testing::internal::TraceInfo*>
// 地址：0xd13ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<testing::internal::TraceInfo*>(testing::internal::TraceInfo*,
   testing::internal::TraceInfo*) */

void std::_Destroy_aux<false>::__destroy<testing::internal::TraceInfo*>
               (TraceInfo *param_1,TraceInfo *param_2)

{
  TraceInfo *pTVar1;
  TraceInfo *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x20) {
    pTVar1 = __addressof<testing::internal::TraceInfo>(local_c);
    _Destroy<testing::internal::TraceInfo>(pTVar1);
  }
  return;
}
