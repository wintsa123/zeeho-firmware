// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x377c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037774) */
/* WARNING: Removing unreachable block (ram,0x00037760) */
/* WARNING: Removing unreachable block (ram,0x0003775a) */
/* WARNING: Removing unreachable block (ram,0x0003776a) */
/* WARNING: Removing unreachable block (ram,0x0003777e) */
/* android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface() */

BpInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BpInterface<spbt::IBlueToothDataReceiver>::~BpInterface
          (BpInterface<spbt::IBlueToothDataReceiver> *this)

{
  *(undefined4 *)this = 0x65cf8;
  *(undefined4 *)(this + 0x14) = 0x65d48;
  *(undefined4 *)(this + 4) = 0x65d18;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver((IBlueToothDataReceiver *)this);
  return this;
}
