// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<DefaultSHA1Factory>
// 地址：0x3570f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSHA1Factory> Aws::MakeShared<DefaultSHA1Factory>(char const*) */

char * Aws::MakeShared<DefaultSHA1Factory>(char *param_1)

{
  allocator<DefaultSHA1Factory> aaStack_c [4];

  std::allocator<DefaultSHA1Factory>::allocator(aaStack_c);
  std::allocate_shared<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>>((allocator *)param_1);
  std::allocator<DefaultSHA1Factory>::~allocator(aaStack_c);
  return param_1;
}
