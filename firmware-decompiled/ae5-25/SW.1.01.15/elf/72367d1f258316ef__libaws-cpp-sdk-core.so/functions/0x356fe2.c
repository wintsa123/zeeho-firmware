// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<DefaultMD5Factory>
// 地址：0x356fe2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultMD5Factory> Aws::MakeShared<DefaultMD5Factory>(char const*) */

char * Aws::MakeShared<DefaultMD5Factory>(char *param_1)

{
  allocator<DefaultMD5Factory> aaStack_c [4];

  std::allocator<DefaultMD5Factory>::allocator(aaStack_c);
  std::allocate_shared<DefaultMD5Factory,std::allocator<DefaultMD5Factory>>((allocator *)param_1);
  std::allocator<DefaultMD5Factory>::~allocator(aaStack_c);
  return param_1;
}
