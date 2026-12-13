// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x17e80
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceNotify>::sp(android::sp<accessory::ServiceNotify> const&) */

sp<accessory::ServiceNotify> * __thiscall
android::sp<accessory::ServiceNotify>::sp(sp<accessory::ServiceNotify> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
