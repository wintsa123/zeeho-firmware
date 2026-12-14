// 功能：实现 do_move_backward：复制、移动或整理数据；调用 ProcessCallStack::ThreadInfo::ThreadInfo、ProcessCallStack::ThreadInfo::~ThreadInfo，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x2058e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_move_backward(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
do_move_backward(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>
                 *this,void *param_1,void *param_2,uint param_3)

{
  ThreadInfo *this_00;
  ThreadInfo *this_01;
  bool bVar1;

  this_00 = (ThreadInfo *)((int)param_2 + 4);
  this_01 = (ThreadInfo *)((int)param_1 + 4);
  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    *(undefined4 *)(this_01 + -4) = *(undefined4 *)(this_00 + -4);
    ProcessCallStack::ThreadInfo::ThreadInfo(this_01,this_00);
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::~ThreadInfo(this_00);
    this_00 = this_00 + 0x180;
    this_01 = this_01 + 0x180;
  }
  return this;
}
