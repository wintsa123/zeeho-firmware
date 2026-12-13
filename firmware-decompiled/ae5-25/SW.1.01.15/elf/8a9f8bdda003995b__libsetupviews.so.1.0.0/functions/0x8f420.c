// 功能：析构 SetupManager 对象。
// 名称：~SetupManager
// 地址：0x8f420
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupManager::~SetupManager() */

SetupManager * __thiscall SetupManager::~SetupManager(SetupManager *this)

{
  ~SetupManager(this);
  operator_delete(this,0x18);
  return this;
}
