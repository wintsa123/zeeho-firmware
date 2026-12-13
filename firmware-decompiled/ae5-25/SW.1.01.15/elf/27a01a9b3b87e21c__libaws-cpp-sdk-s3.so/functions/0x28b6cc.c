// 功能：功能未能确认；可见对 swap、function 的调用。
// 名称：FUN_0028b6cc
// 地址：0x28b6cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

function * FUN_0028b6cc(function *param_1,undefined4 param_2)

{
  function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> afStack_20 [20];

  FUN_00290498(param_2);
  FUN_002904ae(afStack_20);
  std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::swap(afStack_20,param_1);
  std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::~function(afStack_20);
  return param_1;
}
