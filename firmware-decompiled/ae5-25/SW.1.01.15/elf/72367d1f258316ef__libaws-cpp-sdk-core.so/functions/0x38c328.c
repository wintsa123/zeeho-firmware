// 功能：功能未能确认；可见对 unique_lock、__assert_fail 的调用。
// 名称：RegisterComponent
// 地址：0x38c328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ComponentRegistry::RegisterComponent(char const*, void*, void (*)(void*, long long))
    */

void Aws::Utils::ComponentRegistry::RegisterComponent
               (char *param_1,void *param_2,_func_void_void_ptr_longlong *param_3)

{
  undefined4 *puVar1;
  void *local_18;
  char *local_14;
  unique_lock<std::mutex> auStack_10 [8];

  local_18 = param_2;
  local_14 = param_1;
  std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)&DAT_006891ec);
  if (DAT_006891e8 ==
      (unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
       *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s_registry",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/component-registry/ComponentRegistry.cpp"
                  ,0x35,
                  "void Aws::Utils::ComponentRegistry::RegisterComponent(const char*, void*, Aws::Utils::ComponentRegistry::ComponentTerminateFn)"
                 );
  }
  if (local_18 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pClient",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/component-registry/ComponentRegistry.cpp"
                  ,0x36,
                  "void Aws::Utils::ComponentRegistry::RegisterComponent(const char*, void*, Aws::Utils::ComponentRegistry::ComponentTerminateFn)"
                 );
  }
  puVar1 = (undefined4 *)
           std::
           unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
           ::operator[](DAT_006891e8,&local_18);
  *puVar1 = local_14;
  puVar1[1] = param_3;
  std::unique_lock<std::mutex>::~unique_lock(auStack_10);
  return;
}
