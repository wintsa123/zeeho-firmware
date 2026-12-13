// 功能：功能未能确认；可见对 Aws::S3::Model::CopyObjectRequest::CopyObjectRequest、function 的调用。
// 名称：FUN_002a6526
// 地址：0x2a6526
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002a6526(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  Aws::S3::Model::CopyObjectRequest::CopyObjectRequest
            ((CopyObjectRequest *)(param_1 + 2),(CopyObjectRequest *)(param_2 + 2));
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::CopyObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
              *)(param_1 + 0x110),(function *)(param_2 + 0x110));
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<Aws::Client::AsyncCallerContext_const> *)(param_1 + 0x114),
             (shared_ptr *)(param_2 + 0x114));
  return param_1;
}
