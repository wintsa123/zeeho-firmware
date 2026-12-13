// 功能：析构 IServiceManager 对象。
// 名称：~IServiceManager
// 地址：0x2e088
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002df7a) */
/* WARNING: Removing unreachable block (ram,0x0002df80) */
/* android::IServiceManager::~IServiceManager() */

IServiceManager * __thiscall android::IServiceManager::~IServiceManager(IServiceManager *this)

{
  *(undefined4 *)this = 0x45964;
  *(undefined4 *)(this + 4) = 0x459a0;
  IInterface::~IInterface((IInterface *)this);
  return this;
}
