// 功能：析构 ClientPortReceiver 对象。
// 名称：~ClientPortReceiver
// 地址：0x247b4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver() */

ClientPortReceiver * __thiscall
resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver(ClientPortReceiver *this)

{
  ~ClientPortReceiver(this);
  operator_delete(this,0x10);
  return this;
}
