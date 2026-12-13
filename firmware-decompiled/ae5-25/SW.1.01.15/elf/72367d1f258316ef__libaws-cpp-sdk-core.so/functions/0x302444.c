// 功能：通过过程链接表转发对 std::__pair_get::__get 的调用。
// 名称：__get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
// 地址：0x302444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void ** std::__pair_get<0u>::__get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
                  (pair *param_1)

{
  void **ppvVar1;

  ppvVar1 = __get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>(param_1);
  return ppvVar1;
}
