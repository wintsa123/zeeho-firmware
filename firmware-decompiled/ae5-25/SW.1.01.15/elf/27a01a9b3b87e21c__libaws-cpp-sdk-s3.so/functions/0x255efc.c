// 功能：功能未能确认；可见对 Outcome 的调用。
// 名称：FUN_00255efc
// 地址：0x255efc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00255efc(undefined4 *param_1)

{
  undefined4 uVar1;
  Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error> aOStack_350 [828];

  uVar1 = *param_1;
  (**(code **)(*(int *)*param_1 + 0xcc))(aOStack_350,*param_1,param_1 + 2);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::operator()((function<void(Aws::S3::S3Client_const*,Aws::S3::Model::GetObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
                *)(param_1 + 0xaa),uVar1,param_1 + 2,aOStack_350,param_1 + 0xae);
  Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>::~Outcome(aOStack_350);
  return;
}
