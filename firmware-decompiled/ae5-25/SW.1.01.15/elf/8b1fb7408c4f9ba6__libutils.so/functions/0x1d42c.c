// 功能：功能未能确认；可见对 RefBase::decStrong 的调用。
// 名称：clear
// 地址：0x1d42c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::sp<android::Thread>::clear() */

void __thiscall android::sp<android::Thread>::clear(sp<android::Thread> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    RefBase::decStrong((RefBase *)(*(int *)(*piVar1 + -0xc) + (int)piVar1),this);
    *(undefined4 *)this = 0;
  }
  return;
}
