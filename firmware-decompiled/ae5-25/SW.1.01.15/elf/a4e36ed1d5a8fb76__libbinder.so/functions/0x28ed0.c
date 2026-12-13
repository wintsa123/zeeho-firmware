// 功能：功能未能确认；可见对 String16 的调用。
// 名称：do_destroy
// 地址：0x28ed0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::String16>::do_destroy(void*, unsigned int) const */

Vector<android::String16> * __thiscall
android::Vector<android::String16>::do_destroy
          (Vector<android::String16> *this,void *param_1,uint param_2)

{
  bool bVar1;

  while (bVar1 = param_2 != 0, param_2 = param_2 - 1, bVar1) {
    this = (Vector<android::String16> *)android::String16::~String16(param_1);
    param_1 = (String16 *)((int)param_1 + 4);
  }
  return this;
}
