// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Client::S3ErrorMarshaller>
// 地址：0x2ffe5a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,
   std::allocator<Aws::Client::S3ErrorMarshaller>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Client::S3ErrorMarshaller>(std::allocator<Aws::Client::S3ErrorMarshaller>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Client::S3ErrorMarshaller>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
