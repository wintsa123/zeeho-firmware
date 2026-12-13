// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Client::S3ErrorMarshaller>
// 地址：0x1c1144
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Client::S3ErrorMarshaller>(allocator *param_1)

{
  allocator<Aws::Client::S3ErrorMarshaller>(param_1);
  return;
}
