// 功能：析构 ChannelUnit 对象。
// 名称：~ChannelUnit
// 地址：0x4e304
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004e2e8) */
/* WARNING: Removing unreachable block (ram,0x0004e2e0) */
/* WARNING: Removing unreachable block (ram,0x0004e2d4) */
/* spbt::ChannelUnit::~ChannelUnit() */

ChannelUnit * __thiscall spbt::ChannelUnit::~ChannelUnit(ChannelUnit *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  __android_log_print(4,"BlueToothDataReceiverClient","~ChannelUnit");
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 0x10) = 0;
  piVar2 = *(int **)(this + 0x14);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 0x14) = 0;
  android::sp<spbt::BlueToothDataReceiverDeath>::~sp
            ((sp<spbt::BlueToothDataReceiverDeath> *)(this + 0x14));
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)(this + 0x10));
  return this;
}
