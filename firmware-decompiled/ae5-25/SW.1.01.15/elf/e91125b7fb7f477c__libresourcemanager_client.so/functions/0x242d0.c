// 功能：析构 ClientPortImpl 对象。
// 名称：~ClientPortImpl
// 地址：0x242d0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to resourcemanager::ClientPortImpl::~ClientPortImpl() */

void __thiscall resourcemanager::ClientPortImpl::~ClientPortImpl(ClientPortImpl *this)

{
  ~ClientPortImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}
