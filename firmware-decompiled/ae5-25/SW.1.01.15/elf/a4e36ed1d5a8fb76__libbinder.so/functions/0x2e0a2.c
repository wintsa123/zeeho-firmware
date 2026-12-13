// 功能：析构 IServiceManager 对象。
// 名称：~IServiceManager
// 地址：0x2e0a2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IServiceManager::~IServiceManager() */

IServiceManager * __thiscall android::IServiceManager::~IServiceManager(IServiceManager *this)

{
  ~IServiceManager(this);
  operator_delete(this,0xc);
  return this;
}
