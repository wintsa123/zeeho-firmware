// 功能：功能未能确认；可见对 unique_lock、__assert_fail 的调用。
// 名称：InitComponentRegistry
// 地址：0x38c270
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ComponentRegistry::InitComponentRegistry() */

void Aws::Utils::ComponentRegistry::InitComponentRegistry(void)

{
  unique_lock<std::mutex> auStack_10 [8];

  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)&DAT_006891ec);
  if (DAT_006891e8 != (unordered_map *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!s_registry",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/component-registry/ComponentRegistry.cpp"
                  ,0x25,"void Aws::Utils::ComponentRegistry::InitComponentRegistry()");
  }
  DAT_006891e8 = New<std::unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>>
                           ("ComponentRegistryAllocTag");
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
