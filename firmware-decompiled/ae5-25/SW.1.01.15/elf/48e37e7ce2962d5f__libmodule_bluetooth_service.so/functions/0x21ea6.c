// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21ea6
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueTooth>::~BnInterface() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::~BnInterface(BnInterface<spbt::IBlueTooth> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
