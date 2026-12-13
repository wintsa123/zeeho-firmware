// 功能：析构 btServicePhoneCbk 对象。
// 名称：~btServicePhoneCbk
// 地址：0x37e10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::~btServicePhoneCbk() */

btServicePhoneCbk * __thiscall btServicePhoneCbk::~btServicePhoneCbk(btServicePhoneCbk *this)

{
  ~btServicePhoneCbk(this);
  operator_delete(this);
  return this;
}
