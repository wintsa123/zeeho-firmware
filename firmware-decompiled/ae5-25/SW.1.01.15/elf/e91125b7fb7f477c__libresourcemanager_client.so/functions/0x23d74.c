// 功能：析构 CResourceArbiter 对象。
// 名称：~CResourceArbiter
// 地址：0x23d74
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::~CResourceArbiter() */

CResourceArbiter * __thiscall
resourcemanager::CResourceArbiter::~CResourceArbiter(CResourceArbiter *this)

{
  ~CResourceArbiter(this);
  operator_delete(this);
  return this;
}
