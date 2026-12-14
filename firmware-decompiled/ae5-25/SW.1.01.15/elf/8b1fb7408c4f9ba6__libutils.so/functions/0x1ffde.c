// 功能：实现 do_construct：处理相关业务逻辑；调用 ProcessCallStack::ThreadInfo::ThreadInfo，包含循环遍历，读写参数对象字段。
// 名称：do_construct
// 地址：0x1ffde
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::ProcessCallStack::ThreadInfo>
   >::do_construct(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>::
do_construct(SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>>
             *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (SortedVector<android::key_value_pair_t<int,android::ProcessCallStack::ThreadInfo>> *)
           ProcessCallStack::ThreadInfo::ThreadInfo((ThreadInfo *)((int)param_1 + 4));
    param_1 = (void *)((int)param_1 + 0x180);
  }
  return this;
}
