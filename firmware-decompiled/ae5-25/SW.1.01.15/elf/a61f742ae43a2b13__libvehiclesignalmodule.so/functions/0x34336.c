// 功能：析构 ExclusiveOwnershipResourceManager 对象。
// 名称：~ExclusiveOwnershipResourceManager
// 地址：0x34336
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<unsigned
   char*>::~ExclusiveOwnershipResourceManager() */

ExclusiveOwnershipResourceManager<unsigned_char*> * __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<unsigned_char*>::~ExclusiveOwnershipResourceManager
          (ExclusiveOwnershipResourceManager<unsigned_char*> *this)

{
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x28));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
