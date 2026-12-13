// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x41ff4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041fa0) */
/* WARNING: Removing unreachable block (ram,0x00041f8c) */
/* WARNING: Removing unreachable block (ram,0x00041f86) */
/* WARNING: Removing unreachable block (ram,0x00041f96) */
/* WARNING: Removing unreachable block (ram,0x00041faa) */
/* android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

BpInterface<spbt::IBlueToothCallback> * __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  *(undefined4 *)this = 0x5e68c;
  *(undefined4 *)(this + 0x14) = 0x5e6fc;
  *(undefined4 *)(this + 4) = 0x5e6cc;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
  return this;
}
