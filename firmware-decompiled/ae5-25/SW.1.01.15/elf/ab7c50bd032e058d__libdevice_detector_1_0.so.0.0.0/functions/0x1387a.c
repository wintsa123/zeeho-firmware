// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：do_copy
// 地址：0x1387a
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<unsigned int, android::String8> >::do_copy(void*,
   void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<unsigned_int,android::String8>>::do_copy
          (SortedVector<android::key_value_pair_t<unsigned_int,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  String8 *pSVar1;

  pSVar1 = (String8 *)((int)param_2 + 4);
  while( true ) {
    if (param_3 == 0) break;
    *(undefined4 *)param_1 = *(undefined4 *)(pSVar1 + -4);
    android::String8::String8((String8 *)((int)param_1 + 4),pSVar1);
    param_1 = (undefined4 *)((int)param_1 + 8);
    pSVar1 = pSVar1 + 8;
    param_3 = param_3 - 1;
  }
  return;
}
