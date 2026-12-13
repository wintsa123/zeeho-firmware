// 功能：功能未能确认；可见对 Looper::MessageEnvelope::MessageEnvelope 的调用。
// 名称：do_copy
// 地址：0x1f9ce
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::Looper::MessageEnvelope>::do_copy(void*, void const*, unsigned int)
   const */

Vector<android::Looper::MessageEnvelope> * __thiscall
android::Vector<android::Looper::MessageEnvelope>::do_copy
          (Vector<android::Looper::MessageEnvelope> *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::Looper::MessageEnvelope> *)
           Looper::MessageEnvelope::MessageEnvelope(param_1,param_2);
    param_1 = (void *)((int)param_1 + 0x10);
    param_2 = (void *)((int)param_2 + 0x10);
  }
  return this;
}
