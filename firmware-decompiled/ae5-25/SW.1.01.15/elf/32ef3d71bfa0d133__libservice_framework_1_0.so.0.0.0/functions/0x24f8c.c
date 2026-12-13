// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x24f8c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::sp<accessory::BpServiceShell>::TEMPNAMEPLACEHOLDERVALUE(accessory::BpServiceShell*) */

sp<accessory::BpServiceShell> * __thiscall
android::sp<accessory::BpServiceShell>::operator=
          (sp<accessory::BpServiceShell> *this,BpServiceShell *param_1)

{
  int *piVar1;

  if (param_1 != (BpServiceShell *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(BpServiceShell **)this = param_1;
  return this;
}
