// 功能：实现 do_splat：处理相关业务逻辑；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x20542
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
do_splat(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *this,
        void *param_1,void *param_2,uint param_3)

{
  ThreadInfo *this_00;
  bool bVar1;

  this_00 = (ThreadInfo *)((int)param_1 + 4);
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    *(undefined4 *)(this_00 + -4) = *(undefined4 *)param_2;
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::ThreadInfo(this_00,(ThreadInfo *)((int)param_2 + 4));
    this_00 = this_00 + 0x180;
  }
  return this;
}
