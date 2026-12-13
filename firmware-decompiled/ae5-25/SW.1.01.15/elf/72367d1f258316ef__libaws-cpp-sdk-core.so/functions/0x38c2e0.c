// 功能：功能未能确认；可见对 unique_lock 的调用。
// 名称：ShutdownComponentRegistry
// 地址：0x38c2e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ComponentRegistry::ShutdownComponentRegistry() */

void Aws::Utils::ComponentRegistry::ShutdownComponentRegistry(void)

{
  unique_lock<std::mutex> auStack_10 [8];

  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)&DAT_006891ec);
  Delete<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
            (DAT_006891e8);
  DAT_006891e8 = (unordered_map *)0x0;
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
