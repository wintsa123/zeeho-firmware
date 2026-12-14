// 功能：实现 do_splat：处理相关业务逻辑；调用 android::RefBase::incStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_splat
// 地址：0x2ea20
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::do_splat(void*, void
   const*, unsigned int) const */

undefined8 __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::do_splat
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this,void *param_1,
          void *param_2,uint param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  bool bVar3;

  while (bVar3 = param_3 != 0, param_3 = param_3 - 1, bVar3) {
    pvVar1 = *(void **)param_2;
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
