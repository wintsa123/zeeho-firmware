// 功能：将调用转交给 BTPhonebookCBK。
// 名称：BTPhonebookCBK
// 地址：0x386c8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServicePhonebookCbk::BTPhonebookCBK(spbt::_BTAddr*,
   spbt::BTPhonebookEvent, void*) */

void __thiscall btServicePhonebookCbk::BTPhonebookCBK(btServicePhonebookCbk *this)

{
  BTPhonebookCBK(this + -8);
  return;
}
