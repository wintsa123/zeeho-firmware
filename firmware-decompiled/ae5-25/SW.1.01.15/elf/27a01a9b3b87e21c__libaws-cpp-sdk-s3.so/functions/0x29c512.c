// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_0029c512
// 地址：0x29c512
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
* FUN_0029c512(shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
               *param_1,shared_ptr *param_2)

{
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::shared_ptr(param_1,param_2);
  return param_1;
}
