// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x4e51a
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::ChannelUnit>::sp(android::sp<spbt::ChannelUnit> const&) */

sp<spbt::ChannelUnit> * __thiscall
android::sp<spbt::ChannelUnit>::sp(sp<spbt::ChannelUnit> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
