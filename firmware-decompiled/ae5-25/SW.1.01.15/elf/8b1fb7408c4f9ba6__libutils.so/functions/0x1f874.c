// 功能：实现 do_move_forward：复制、移动或整理数据；调用 Looper::Request::Request、sp，包含循环遍历，读写参数对象字段。
// 名称：do_move_forward
// 地址：0x1f874
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::Looper::Request>
   >::do_move_forward(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<int,android::Looper::Request>> * __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_move_forward
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this,void *param_1
          ,void *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)(param_3 * 0x14 + (int)param_2);
  puVar2 = (undefined4 *)((int)param_1 + param_3 * 0x14);
  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    puVar2[-5] = puVar1[-5];
    Looper::Request::Request((Request *)(puVar2 + -4),(Request *)(puVar1 + -4));
    this = (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *)
           sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)(puVar1 + -2));
    puVar1 = puVar1 + -5;
    puVar2 = puVar2 + -5;
  }
  return this;
}
