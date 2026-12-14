// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::S3::Model::PutObjectRequest::PutObjectRequest、function、shared_ptr，读写参数对象字段，返回处理结果。
// 名称：FUN_0029a298
// 地址：0x29a298
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0029a298(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  Aws::S3::Model::PutObjectRequest::PutObjectRequest
            ((PutObjectRequest *)(param_1 + 2),(PutObjectRequest *)(param_2 + 2));
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
              *)(param_1 + 0xf6),(function *)(param_2 + 0xf6));
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<Aws::Client::AsyncCallerContext_const> *)(param_1 + 0xfa),
             (shared_ptr *)(param_2 + 0xfa));
  return param_1;
}
