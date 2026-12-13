// 功能：通过过程链接表转发对 std::__pair_get::__const_get 的调用。
// 名称：__const_get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
// 地址：0x303614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void ** std::__pair_get<0u>::
        __const_get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>(pair *param_1)

{
  void **ppvVar1;

  ppvVar1 = __const_get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>(param_1);
  return ppvVar1;
}
