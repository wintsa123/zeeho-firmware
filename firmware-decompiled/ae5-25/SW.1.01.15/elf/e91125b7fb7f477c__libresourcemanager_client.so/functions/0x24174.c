// 功能：析构 ClientPort 对象。
// 名称：~ClientPort
// 地址：0x24174
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPort::~ClientPort() */

ClientPort * __thiscall resourcemanager::ClientPort::~ClientPort(ClientPort *this)

{
  ~ClientPort(this);
  operator_delete(this,0xc);
  return this;
}
