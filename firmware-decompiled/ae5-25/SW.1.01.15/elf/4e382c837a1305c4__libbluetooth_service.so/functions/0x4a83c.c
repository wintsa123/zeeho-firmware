// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x4a83c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004a7e4) */
/* WARNING: Removing unreachable block (ram,0x0004a7d0) */
/* WARNING: Removing unreachable block (ram,0x0004a7ca) */
/* WARNING: Removing unreachable block (ram,0x0004a7da) */
/* WARNING: Removing unreachable block (ram,0x0004a7ee) */
/* android::BpInterface<spbt::IBlueTooth>::~BpInterface() */

BpInterface<spbt::IBlueTooth> * __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  *(undefined4 *)this = 0x68c64;
  *(undefined4 *)(this + 0x14) = 0x68fbc;
  *(undefined4 *)(this + 4) = 0x68f8c;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
