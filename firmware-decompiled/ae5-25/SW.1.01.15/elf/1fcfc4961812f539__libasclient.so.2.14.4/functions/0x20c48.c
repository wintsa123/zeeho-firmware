// 功能：析构 ClientFifoSetting 对象。
// 名称：~ClientFifoSetting
// 地址：0x20c48
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientFifoSetting::~ClientFifoSetting() */

ClientFifoSetting * __thiscall ClientFifoSetting::~ClientFifoSetting(ClientFifoSetting *this)

{
  ~ClientFifoSetting(this);
  operator_delete(this,0xc);
  return this;
}
