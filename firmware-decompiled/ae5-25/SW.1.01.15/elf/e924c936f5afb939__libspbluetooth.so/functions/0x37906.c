// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x37906
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::IBlueToothCallback>::TEMPNAMEPLACEHOLDERVALUE(spbt::IBlueToothCallback*) */

sp<spbt::IBlueToothCallback> * __thiscall
android::sp<spbt::IBlueToothCallback>::operator=
          (sp<spbt::IBlueToothCallback> *this,IBlueToothCallback *param_1)

{
  int *piVar1;

  if (param_1 != (IBlueToothCallback *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(IBlueToothCallback **)this = param_1;
  return this;
}
