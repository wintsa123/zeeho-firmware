// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x300d78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0,
   std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()> >, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
* __thiscall
std::
_Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
::~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>,true>
                  *this)

{
  allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::~allocator((allocator<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
                *)this);
  return this;
}
