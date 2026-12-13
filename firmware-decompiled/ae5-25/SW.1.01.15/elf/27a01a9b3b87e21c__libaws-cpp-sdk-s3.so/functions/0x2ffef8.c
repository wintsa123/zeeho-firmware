// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2ffef8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::S3ErrorMarshaller>::allocator(std::allocator<Aws::Client::S3ErrorMarshaller>
   const&) */

allocator * std::allocator<Aws::Client::S3ErrorMarshaller>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::new_allocator((new_allocator *)param_1);
  return param_1;
}
