// 功能：析构 ClientPort 对象。
// 名称：~ClientPort
// 地址：0x24164
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to resourcemanager::ClientPort::~ClientPort() */

void __thiscall resourcemanager::ClientPort::~ClientPort(ClientPort *this)

{
  ~ClientPort(this + *(int *)(*(int *)this + -0xc));
  return;
}
