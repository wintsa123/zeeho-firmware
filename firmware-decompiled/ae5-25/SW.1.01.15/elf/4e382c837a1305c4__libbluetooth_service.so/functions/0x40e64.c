// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x40e64
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00040d58) */
/* WARNING: Removing unreachable block (ram,0x00040d44) */
/* WARNING: Removing unreachable block (ram,0x00040d3e) */
/* WARNING: Removing unreachable block (ram,0x00040d4e) */
/* WARNING: Removing unreachable block (ram,0x00040d62) */
/* android::BpInterface<spbt::IBlueToothCallback>::~BpInterface() */

BpInterface<spbt::IBlueToothCallback> * __thiscall
android::BpInterface<spbt::IBlueToothCallback>::~BpInterface
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  *(undefined4 *)this = 0x67d7c;
  *(undefined4 *)(this + 0x14) = 0x67dec;
  *(undefined4 *)(this + 4) = 0x67dbc;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueToothCallback::~IBlueToothCallback((IBlueToothCallback *)this);
  return this;
}
