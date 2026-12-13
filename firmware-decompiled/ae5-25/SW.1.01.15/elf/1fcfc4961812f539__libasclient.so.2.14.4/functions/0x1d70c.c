// 功能：通过过程链接表转发对 ClientRecord::~ClientRecord 的调用。
// 名称：~ClientRecord
// 地址：0x1d70c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ClientRecord::~ClientRecord(ClientRecord *this)

{
  ~ClientRecord(this);
  return;
}
