// 功能：功能未能确认；可见对 unique_lock、Logging::GetLogSystem 的调用。
// 名称：DeRegisterComponent
// 地址：0x38c3cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ComponentRegistry::DeRegisterComponent(void*) */

void Aws::Utils::ComponentRegistry::DeRegisterComponent(void *param_1)

{
  bool bVar1;
  int iVar2;
  void *local_f4;
  ostringstream aoStack_f0 [200];
  undefined4 local_28;
  unique_lock<std::mutex> auStack_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;

  local_f4 = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_24,(mutex *)&DAT_006891ec);
  if (DAT_006891e8 ==
      (unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
       *)0x0) {
    local_14 = (int *)Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f0);
      std::operator<<((ostream *)aoStack_f0,
                      "Attempt to de-register a component while registry is not initialized (or already terminated).\nThis is likely a call from a client destructor that outlived InitAPI(){...}ShutdownAPI() scope.\nPlease refer to https://docs.aws.amazon.com/sdk-for-cpp/v1/developer-guide/basic-use.html"
                     );
      (**(code **)(*local_14 + 0x14))(local_14,2,"ComponentRegistryAllocTag",aoStack_f0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
    }
  }
  else {
    local_28 = std::
               unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
               ::find(DAT_006891e8,&local_f4);
    local_1c = std::
               unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_1c);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("foundIt != s_registry->end()",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/component-registry/ComponentRegistry.cpp"
                    ,0x48,"void Aws::Utils::ComponentRegistry::DeRegisterComponent(void*)");
    }
    local_18 = std::
               unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
               ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_18);
    if (bVar1) {
      std::
      unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
      ::erase(DAT_006891e8,local_28);
    }
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_24);
  return;
}
