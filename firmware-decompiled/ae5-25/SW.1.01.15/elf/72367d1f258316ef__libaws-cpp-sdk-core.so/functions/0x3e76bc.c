// 功能：功能未能确认；可见对 Aws::Crt::DefaultAllocatorImplementation 的调用。
// 名称：FUN_003e76bc
// 地址：0x3e76bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003e76bc(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    Aws::Crt::g_allocator = Aws::Crt::DefaultAllocatorImplementation();
  }
  return;
}
