// 功能：Aws::MakeShared 为 DefaultAES_KeyWrapFactory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultAES_KeyWrapFactory>。
// 名称：MakeShared<DefaultAES_KeyWrapFactory>
// 地址：0x357392
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultAES_KeyWrapFactory> Aws::MakeShared<DefaultAES_KeyWrapFactory>(char
   const*) */

char * Aws::MakeShared<DefaultAES_KeyWrapFactory>(char *param_1)

{
  allocator<DefaultAES_KeyWrapFactory> aaStack_c [4];

  std::allocator<DefaultAES_KeyWrapFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultAES_KeyWrapFactory>::~allocator(aaStack_c);
  return param_1;
}
