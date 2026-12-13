// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<DefaultAES_GCMFactory>
// 地址：0x357336
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_GCMFactory> Aws::MakeShared<DefaultAES_GCMFactory>(char const*) */

char * Aws::MakeShared<DefaultAES_GCMFactory>(char *param_1)

{
  allocator<DefaultAES_GCMFactory> aaStack_c [4];

  std::allocator<DefaultAES_GCMFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultAES_GCMFactory,std::allocator<DefaultAES_GCMFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultAES_GCMFactory>::~allocator(aaStack_c);
  return param_1;
}
