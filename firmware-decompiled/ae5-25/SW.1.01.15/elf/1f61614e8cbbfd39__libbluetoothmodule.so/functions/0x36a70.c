// 功能：析构 btServiceRfcommCbk 对象。
// 名称：~btServiceRfcommCbk
// 地址：0x36a70
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceRfcommCbk::~btServiceRfcommCbk() */

btServiceRfcommCbk * __thiscall btServiceRfcommCbk::~btServiceRfcommCbk(btServiceRfcommCbk *this)

{
  ~btServiceRfcommCbk(this);
  operator_delete(this);
  return this;
}
