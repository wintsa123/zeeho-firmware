// 功能：析构 ClientPortImpl 对象。
// 名称：~ClientPortImpl
// 地址：0x242bc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::~ClientPortImpl() */

ClientPortImpl * __thiscall resourcemanager::ClientPortImpl::~ClientPortImpl(ClientPortImpl *this)

{
  ~ClientPortImpl(this);
  operator_delete(this,0x3c);
  return this;
}
