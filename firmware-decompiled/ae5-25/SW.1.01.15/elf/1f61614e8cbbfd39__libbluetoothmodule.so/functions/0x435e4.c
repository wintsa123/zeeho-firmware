// 功能：将调用转交给 BTGattCBK。
// 名称：BTGattCBK
// 地址：0x435e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServiceGattCbk::BTGattCBK(spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void __thiscall btServiceGattCbk::BTGattCBK(btServiceGattCbk *this)

{
  BTGattCBK(this + -8);
  return;
}
