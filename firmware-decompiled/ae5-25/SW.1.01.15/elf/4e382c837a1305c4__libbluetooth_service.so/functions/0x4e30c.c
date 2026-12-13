// 功能：析构 ChannelUnit 对象。
// 名称：~ChannelUnit
// 地址：0x4e30c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004e26a) */
/* WARNING: Removing unreachable block (ram,0x0004e272) */
/* spbt::ChannelUnit::~ChannelUnit() */

ChannelUnit * __thiscall spbt::ChannelUnit::~ChannelUnit(ChannelUnit *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x6ade0;
  *(undefined4 *)(this + 0x18) = 0x6ae04;
  __android_log_print(4,"BlueToothDataReceiverClient","~ChannelUnit");
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  piVar1 = *(int **)(this + 0x10);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 0x10) = 0;
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 0x14) = 0;
  android::sp<spbt::BlueToothDataReceiverDeath>::~sp
            ((sp<spbt::BlueToothDataReceiverDeath> *)(this + 0x14));
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)(this + 0x10));
  android::RefBase::~RefBase((RefBase *)(this + 0x18));
  return this;
}
