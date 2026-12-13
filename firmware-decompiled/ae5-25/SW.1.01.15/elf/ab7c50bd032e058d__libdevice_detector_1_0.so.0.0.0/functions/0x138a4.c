// 功能：功能未能确认；可见对 String8 的调用。
// 名称：do_destroy
// 地址：0x138a4
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::String8>::do_destroy(void*, unsigned int) const */

SortedVector<android::String8> * __thiscall
android::SortedVector<android::String8>::do_destroy
          (SortedVector<android::String8> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (SortedVector<android::String8> *)android::String8::~String8(param_1);
    param_1 = (String8 *)((int)param_1 + 4);
  }
  return this;
}
