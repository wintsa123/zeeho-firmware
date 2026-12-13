// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x4a958
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueTooth>::BnInterface() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  spbt::IBlueTooth::IBlueTooth((IBlueTooth *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x667c4;
  *(undefined4 *)(this + 0x10) = 0x66b50;
  *(undefined4 *)(this + 4) = 0x66af0;
  return this;
}
