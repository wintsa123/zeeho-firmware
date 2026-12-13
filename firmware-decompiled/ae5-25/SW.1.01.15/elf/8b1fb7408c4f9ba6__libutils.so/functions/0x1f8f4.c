// 功能：功能未能确认；可见对 Looper::Request::Request 的调用。
// 名称：do_copy
// 地址：0x1f8f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<int, android::Looper::Request> >::do_copy(void*,
   void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<int,android::Looper::Request>>::do_copy
          (SortedVector<android::key_value_pair_t<int,android::Looper::Request>> *this,void *param_1
          ,void *param_2,uint param_3)

{
  Request *pRVar1;

  pRVar1 = (Request *)((int)param_2 + 4);
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)(pRVar1 + -4);
    Looper::Request::Request((Request *)((int)param_1 + 4),pRVar1);
    param_1 = (undefined4 *)((int)param_1 + 0x14);
    pRVar1 = pRVar1 + 0x14;
    param_3 = param_3 - 1;
  }
  return;
}
