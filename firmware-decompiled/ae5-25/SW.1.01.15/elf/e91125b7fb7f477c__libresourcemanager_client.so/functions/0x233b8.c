// 功能：析构 ResourceManagerReceiver 对象。
// 名称：~ResourceManagerReceiver
// 地址：0x233b8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver() */

ResourceManagerReceiver * __thiscall
resourcemanager::ResourceManagerReceiver::~ResourceManagerReceiver(ResourceManagerReceiver *this)

{
  ~ResourceManagerReceiver(this);
  operator_delete(this);
  return this;
}
