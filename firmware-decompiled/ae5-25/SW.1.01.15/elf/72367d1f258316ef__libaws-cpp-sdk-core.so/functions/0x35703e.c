// 功能：Aws::MakeShared 为 DefaultCRC32Factory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultCRC32Factory>。
// 名称：MakeShared<DefaultCRC32Factory>
// 地址：0x35703e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultCRC32Factory> Aws::MakeShared<DefaultCRC32Factory>(char const*) */

char * Aws::MakeShared<DefaultCRC32Factory>(char *param_1)

{
  allocator<DefaultCRC32Factory> aaStack_c [4];

  std::allocator<DefaultCRC32Factory>::allocator(aaStack_c);
  std::allocate_shared<DefaultCRC32Factory,std::allocator<DefaultCRC32Factory>>
            ((allocator *)param_1);
  std::allocator<DefaultCRC32Factory>::~allocator(aaStack_c);
  return param_1;
}
