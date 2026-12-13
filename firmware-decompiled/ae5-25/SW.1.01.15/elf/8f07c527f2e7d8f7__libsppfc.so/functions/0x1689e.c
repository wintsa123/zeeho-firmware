// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x1689e
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* android::sp<spplfctrl::IPlatformControl>::TEMPNAMEPLACEHOLDERVALUE(spplfctrl::IPlatformControl*)
    */

sp<spplfctrl::IPlatformControl> * __thiscall
android::sp<spplfctrl::IPlatformControl>::operator=
          (sp<spplfctrl::IPlatformControl> *this,IPlatformControl *param_1)

{
  int *piVar1;

  if (param_1 != (IPlatformControl *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(IPlatformControl **)this = param_1;
  return this;
}
