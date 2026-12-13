// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：do_copy
// 地址：0x2e96e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::do_copy(void*, void
   const*, unsigned int) const */

undefined8 __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_copy
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this,void *param_1,
          void *param_2,uint param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;

  puVar3 = (undefined4 *)((int)param_2 + -4);
  while (bVar4 = param_3 != 0, param_3 = param_3 - 1, bVar4) {
    puVar3 = puVar3 + 1;
    pvVar1 = (void *)*puVar3;
    puVar2 = (undefined4 *)((int)param_1 + 4);
    *(void **)param_1 = pvVar1;
    this = (Vector<android::sp<android::BufferedTextOutput::BufferState>> *)0x0;
    param_1 = puVar2;
    if (pvVar1 != (void *)0x0) {
      this = (Vector<android::sp<android::BufferedTextOutput::BufferState>> *)
             android::RefBase::incStrong(pvVar1);
    }
  }
  return CONCAT44(param_1,this);
}
