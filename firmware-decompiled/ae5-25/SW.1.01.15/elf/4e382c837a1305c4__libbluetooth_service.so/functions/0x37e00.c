// 功能：析构 BpBlueToothDataReceiver 对象。
// 名称：~BpBlueToothDataReceiver
// 地址：0x37e00
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037da4) */
/* WARNING: Removing unreachable block (ram,0x00037d92) */
/* WARNING: Removing unreachable block (ram,0x00037d8a) */
/* WARNING: Removing unreachable block (ram,0x00037d9c) */
/* WARNING: Removing unreachable block (ram,0x00037d7e) */
/* spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver() */

BpBlueToothDataReceiver * __thiscall
spbt::BpBlueToothDataReceiver::~BpBlueToothDataReceiver(BpBlueToothDataReceiver *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface
            ((BpInterface<spbt::IBlueToothDataReceiver> *)this);
  return this;
}
