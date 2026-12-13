// 功能：功能未能确认；可见对 shared_ptr、function 的调用。
// 名称：FUN_0022cfda
// 地址：0x22cfda
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_0022cfda(int param_1)

{
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<Aws::Client::AsyncCallerContext_const> *)(param_1 + 0x450));
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::~function((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
               *)(param_1 + 0x440));
  Aws::S3::Model::CopyObjectRequest::~CopyObjectRequest((CopyObjectRequest *)(param_1 + 8));
  return param_1;
}
