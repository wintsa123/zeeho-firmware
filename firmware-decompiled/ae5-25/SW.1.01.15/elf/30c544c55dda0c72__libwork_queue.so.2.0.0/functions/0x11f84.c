// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x11f84
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* android::sp<service_utils::AccWorkItem>::sp(android::sp<service_utils::AccWorkItem> const&) */

sp<service_utils::AccWorkItem> * __thiscall
android::sp<service_utils::AccWorkItem>::sp(sp<service_utils::AccWorkItem> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
