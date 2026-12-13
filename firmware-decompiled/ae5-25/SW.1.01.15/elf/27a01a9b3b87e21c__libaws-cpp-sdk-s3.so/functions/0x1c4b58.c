// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::allocate 的调用。
// 名称：allocate
// 地址：0x1c4b58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Sp_counted_ptr_inplace<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,(__gnu_cxx::_Lock_policy)2>>
     ::allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}
