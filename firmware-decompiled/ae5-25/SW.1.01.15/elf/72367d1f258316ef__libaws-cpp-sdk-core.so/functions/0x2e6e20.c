// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
// 地址：0x2e6e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
                 (type *param_1)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
                     (param_1);
  return ppVar1;
}
