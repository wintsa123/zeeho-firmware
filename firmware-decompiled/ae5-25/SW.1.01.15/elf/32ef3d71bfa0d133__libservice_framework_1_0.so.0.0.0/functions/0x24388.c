// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x24388
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::sp<android::IServiceManager>::~sp() */

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
