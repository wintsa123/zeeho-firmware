// 功能：析构 BnBlueToothDataReceiver 对象。
// 名称：~BnBlueToothDataReceiver
// 地址：0x37cb0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037c9e) */
/* WARNING: Removing unreachable block (ram,0x00037c8c) */
/* WARNING: Removing unreachable block (ram,0x00037c84) */
/* WARNING: Removing unreachable block (ram,0x00037c96) */
/* WARNING: Removing unreachable block (ram,0x00037c76) */
/* spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver() */

BnBlueToothDataReceiver * __thiscall
spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver(BnBlueToothDataReceiver *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 0x10) = 0;
  android::sp<spbt::BlueToothDataReceiverItf>::~sp
            ((sp<spbt::BlueToothDataReceiverItf> *)(this + 0x10));
  android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
            ((BnInterface<spbt::IBlueToothDataReceiver> *)this);
  return this;
}
