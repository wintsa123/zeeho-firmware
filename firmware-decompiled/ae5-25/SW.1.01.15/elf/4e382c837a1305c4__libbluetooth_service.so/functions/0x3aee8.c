// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x3aee8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ae90) */
/* WARNING: Removing unreachable block (ram,0x0003ae7c) */
/* WARNING: Removing unreachable block (ram,0x0003ae76) */
/* WARNING: Removing unreachable block (ram,0x0003ae86) */
/* WARNING: Removing unreachable block (ram,0x0003ae9a) */
/* android::BnInterface<spbt::IBlueTooth>::~BnInterface() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  *(undefined4 *)this = 0x667c4;
  *(undefined4 *)(this + 0x10) = 0x66b50;
  *(undefined4 *)(this + 4) = 0x66af0;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
