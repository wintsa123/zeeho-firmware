// 功能：以端点字符串构造 EC2MetadataClient 并返回共享指针
// 名称：MakeShared<Aws::Internal::EC2MetadataClient,char_const*>
// 地址：0x332a78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Internal::EC2MetadataClient>
   Aws::MakeShared<Aws::Internal::EC2MetadataClient, char const*>(char const*, char const*&&) */

Aws * __thiscall
Aws::MakeShared<Aws::Internal::EC2MetadataClient,char_const*>
          (Aws *this,char *param_1,char **param_2)

{
  allocator<Aws::Internal::EC2MetadataClient> aaStack_c [4];

  std::allocator<Aws::Internal::EC2MetadataClient>::allocator(aaStack_c);
  std::forward<char_const*>((type *)param_2);
  std::
  allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
            ((allocator *)this,(char **)aaStack_c);
  std::allocator<Aws::Internal::EC2MetadataClient>::~allocator(aaStack_c);
  return this;
}
