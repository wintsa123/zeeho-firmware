// 功能：__aligned_buffer：取得内部存储地址。
// 名称：_M_addr
// 地址：0x30df30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::_M_addr() */

__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *
__thiscall
__gnu_cxx::__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::_M_addr(__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
          *this)

{
  return this;
}
