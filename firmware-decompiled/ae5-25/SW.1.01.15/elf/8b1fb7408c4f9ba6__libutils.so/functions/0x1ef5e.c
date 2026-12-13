// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1ef5e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::sp<android::MessageHandler>::~sp() */

sp<android::MessageHandler> * __thiscall
android::sp<android::MessageHandler>::~sp(sp<android::MessageHandler> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    RefBase::decStrong((RefBase *)(*(int *)(*piVar1 + -0xc) + (int)piVar1),this);
  }
  return this;
}
