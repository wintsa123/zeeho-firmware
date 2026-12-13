// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<DefaultAES_CBCFactory>
// 地址：0x35727e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_CBCFactory> Aws::MakeShared<DefaultAES_CBCFactory>(char const*) */

char * Aws::MakeShared<DefaultAES_CBCFactory>(char *param_1)

{
  allocator<DefaultAES_CBCFactory> aaStack_c [4];

  std::allocator<DefaultAES_CBCFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultAES_CBCFactory>::~allocator(aaStack_c);
  return param_1;
}
