// 功能：循环构造：从 move_iterator<TraceInfo*> 区间逐个 _Construct 移动构造未初始化 TraceInfo，返回尾指针。
// 名称：__uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
// 地址：0xd29b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TraceInfo*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,
   testing::internal::TraceInfo*>(std::move_iterator<testing::internal::TraceInfo*>,
   std::move_iterator<testing::internal::TraceInfo*>, testing::internal::TraceInfo*) */

TraceInfo *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<testing::internal::TraceInfo*>,testing::internal::TraceInfo*>
          (undefined4 param_1,undefined4 param_2,TraceInfo *param_3)

{
  bool bVar1;
  TraceInfo *pTVar2;
  TraceInfo *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  TraceInfo *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pTVar2 = __addressof<testing::internal::TraceInfo>(local_14);
    pTVar3 = (TraceInfo *)
             move_iterator<testing::internal::TraceInfo*>::operator*
                       ((move_iterator<testing::internal::TraceInfo*> *)local_1c);
    _Construct<testing::internal::TraceInfo,testing::internal::TraceInfo>(pTVar2,pTVar3);
    move_iterator<testing::internal::TraceInfo*>::operator++
              ((move_iterator<testing::internal::TraceInfo*> *)local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
