// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 operator、Outcome，读写参数对象字段。
// 名称：FUN_0027e634
// 地址：0x27e634
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0027e634(undefined4 *param_1)

{
  S3Client *pSVar1;
  Outcome aOStack_1f8 [484];

  pSVar1 = (S3Client *)*param_1;
  (**(code **)(*(int *)*param_1 + 0x174))(aOStack_1f8,*param_1,param_1 + 2);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::operator()((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
                *)(param_1 + 0xf6),pSVar1,(PutObjectRequest *)(param_1 + 2),aOStack_1f8,
               (shared_ptr *)(param_1 + 0xfa));
  Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>::~Outcome
            ((Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error> *)aOStack_1f8);
  return;
}
