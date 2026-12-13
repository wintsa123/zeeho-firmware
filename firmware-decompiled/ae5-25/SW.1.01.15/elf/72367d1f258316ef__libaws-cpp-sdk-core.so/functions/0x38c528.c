// 功能：功能未能确认；可见对 unique_lock、begin 的调用。
// 名称：TerminateAllComponents
// 地址：0x38c528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::ComponentRegistry::TerminateAllComponents() */

void Aws::Utils::ComponentRegistry::TerminateAllComponents(void)

{
  bool bVar1;
  undefined4 local_28;
  undefined4 local_24;
  unique_lock<std::mutex> auStack_20 [8];
  undefined4 *local_18;
  unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
  *local_14;

  std::unique_lock<std::mutex>::unique_lock(auStack_20,(mutex *)&DAT_006891ec);
  if (DAT_006891e8 !=
      (unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
       *)0x0) {
    local_14 = DAT_006891e8;
    local_24 = std::
               unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
               ::begin(DAT_006891e8);
    local_28 = std::
               unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
               ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_24,(_Node_iterator_base *)&local_28),
          bVar1) {
      local_18 = (undefined4 *)
                 std::__detail::
                 _Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                 ::operator*((_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                              *)&local_24);
      if (local_18[2] != 0) {
        (*(code *)local_18[2])(*local_18,(code *)local_18[2],0xffffffff,0xffffffff);
      }
      std::__detail::
      _Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
      ::operator++((_Node_iterator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>,false,false>
                    *)&local_24);
    }
    std::
    unordered_map<void*,Aws::Utils::ComponentRegistry::ComponentDescriptor,std::hash<void*>,std::equal_to<void*>,std::allocator<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>>>
    ::clear(DAT_006891e8);
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_20);
  return;
}
