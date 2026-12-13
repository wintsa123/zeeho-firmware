// 功能：功能未能确认；可见对 unique_lock、push_back 的调用。
// 名称：Release
// 地址：0x327944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ExclusiveOwnershipResourceManager<void*>::Release(void*) */

void __thiscall
Aws::Utils::ExclusiveOwnershipResourceManager<void*>::Release
          (ExclusiveOwnershipResourceManager<void*> *this,void *param_1)

{
  void *local_18;
  vector<void*,std::allocator<void*>> *local_14;
  unique_lock<std::mutex> auStack_10 [8];

  local_18 = param_1;
  local_14 = (vector<void*,std::allocator<void*>> *)this;
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(this + 0xc));
  std::vector<void*,std::allocator<void*>>::push_back(local_14,&local_18);
  std::unique_lock<std::mutex>::unlock(auStack_10);
  std::condition_variable::notify_one();
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
