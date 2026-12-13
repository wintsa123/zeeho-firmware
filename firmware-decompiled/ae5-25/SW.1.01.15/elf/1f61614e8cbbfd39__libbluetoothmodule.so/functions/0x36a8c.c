// 功能：析构 btServicePhonebookCbk 对象。
// 名称：~btServicePhonebookCbk
// 地址：0x36a8c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhonebookCbk::~btServicePhonebookCbk() */

btServicePhonebookCbk * __thiscall
btServicePhonebookCbk::~btServicePhonebookCbk(btServicePhonebookCbk *this)

{
  *(undefined ***)this = &PTR_metaObject_00068e78;
  QObject::~QObject((QObject *)this);
  return this;
}
