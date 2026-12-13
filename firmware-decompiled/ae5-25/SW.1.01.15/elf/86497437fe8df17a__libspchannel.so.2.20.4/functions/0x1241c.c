// 功能：sp：执行赋值操作。
// 名称：operator=
// 地址：0x1241c
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ChannelManager>::TEMPNAMEPLACEHOLDERVALUE(accessory::ChannelManager*) */

sp<accessory::ChannelManager> * __thiscall
android::sp<accessory::ChannelManager>::operator=
          (sp<accessory::ChannelManager> *this,ChannelManager *param_1)

{
  int *piVar1;

  if (param_1 != (ChannelManager *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(ChannelManager **)this = param_1;
  return this;
}
