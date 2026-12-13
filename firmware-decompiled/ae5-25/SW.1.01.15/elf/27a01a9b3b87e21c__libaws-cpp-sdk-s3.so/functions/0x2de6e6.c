// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2de6e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,
   Aws::S3::S3Error> ()> >::~allocator() */

allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
* __thiscall
std::
allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
::~allocator(allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
             *this)

{
  __gnu_cxx::
  new_allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
  ::~new_allocator((new_allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
                    *)this);
  return this;
}
