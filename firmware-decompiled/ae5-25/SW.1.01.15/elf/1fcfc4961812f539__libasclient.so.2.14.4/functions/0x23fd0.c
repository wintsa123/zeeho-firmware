// 功能：析构 ClientSink 对象。
// 名称：~ClientSink
// 地址：0x23fd0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::~ClientSink() */

ClientSink * __thiscall ClientSink::~ClientSink(ClientSink *this)

{
  ~ClientSink(this);
  operator_delete(this,0x7c);
  return this;
}
