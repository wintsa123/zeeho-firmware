// 功能：析构 btServicePhonebookCbk 对象。
// 名称：~btServicePhonebookCbk
// 地址：0x36ab4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::~btServicePhonebookCbk() */

btServicePhonebookCbk * __thiscall
btServicePhonebookCbk::~btServicePhonebookCbk(btServicePhonebookCbk *this)

{
  ~btServicePhonebookCbk(this);
  operator_delete(this);
  return this;
}
