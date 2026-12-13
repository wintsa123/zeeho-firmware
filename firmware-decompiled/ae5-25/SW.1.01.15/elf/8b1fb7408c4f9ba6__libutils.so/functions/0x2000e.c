// 功能：功能未能确认；可见对 ThreadInfo 的调用。
// 名称：do_destroy
// 地址：0x2000e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
do_destroy(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *this,
          void *param_1,uint param_2)

{
  ThreadInfo *this_00;
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this_00 = (ThreadInfo *)((int)param_1 + 4);
    param_1 = (void *)((int)param_1 + 0x180);
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::~ThreadInfo(this_00);
  }
  return this;
}
