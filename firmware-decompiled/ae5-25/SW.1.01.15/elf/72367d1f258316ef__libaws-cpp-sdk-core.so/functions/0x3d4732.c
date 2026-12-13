// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>&>
// 地址：0x3d4732
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>&
   std::forward<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>&>(std::remove_reference<std::pair<void*
   const, Aws::Utils::ComponentRegistry::ComponentDescriptor>&>::type&) */

pair * std::forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>&>
                 (type *param_1)

{
  return (pair *)param_1;
}
