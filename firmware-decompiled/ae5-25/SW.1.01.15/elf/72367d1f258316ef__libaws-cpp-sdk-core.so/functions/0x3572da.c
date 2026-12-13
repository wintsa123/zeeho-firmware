// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<DefaultAES_CTRFactory>
// 地址：0x3572da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_CTRFactory> Aws::MakeShared<DefaultAES_CTRFactory>(char const*) */

char * Aws::MakeShared<DefaultAES_CTRFactory>(char *param_1)

{
  allocator<DefaultAES_CTRFactory> aaStack_c [4];

  std::allocator<DefaultAES_CTRFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultAES_CTRFactory,std::allocator<DefaultAES_CTRFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultAES_CTRFactory>::~allocator(aaStack_c);
  return param_1;
}
