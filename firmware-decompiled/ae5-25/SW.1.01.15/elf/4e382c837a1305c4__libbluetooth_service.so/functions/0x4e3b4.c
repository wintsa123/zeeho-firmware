// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x4e3b4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::sp<spbt::IBlueToothDataReceiver>::sp(android::sp<spbt::IBlueToothDataReceiver> const&)
    */

sp<spbt::IBlueToothDataReceiver> * __thiscall
android::sp<spbt::IBlueToothDataReceiver>::sp(sp<spbt::IBlueToothDataReceiver> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
