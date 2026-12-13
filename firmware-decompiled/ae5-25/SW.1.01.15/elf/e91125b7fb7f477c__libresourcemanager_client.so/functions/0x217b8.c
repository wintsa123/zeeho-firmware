// 功能：析构 CResourceHolder 对象。
// 名称：~CResourceHolder
// 地址：0x217b8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::~CResourceHolder() */

CResourceHolder * __thiscall
resourcemanager::CResourceHolder::~CResourceHolder(CResourceHolder *this)

{
  ~CResourceHolder(this);
  operator_delete(this);
  return this;
}
