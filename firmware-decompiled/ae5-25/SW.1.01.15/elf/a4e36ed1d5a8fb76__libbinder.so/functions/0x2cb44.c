// 功能：wp：执行赋值操作。
// 名称：operator=
// 地址：0x2cb44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder>::TEMPNAMEPLACEHOLDERVALUE(android::IBinder*) */

wp<android::IBinder> * __thiscall
android::wp<android::IBinder>::operator=(wp<android::IBinder> *this,IBinder *param_1)

{
  undefined4 uVar1;

  if (param_1 == (IBinder *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  if (*(int *)this != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(this + 4));
  }
  *(IBinder **)this = param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
