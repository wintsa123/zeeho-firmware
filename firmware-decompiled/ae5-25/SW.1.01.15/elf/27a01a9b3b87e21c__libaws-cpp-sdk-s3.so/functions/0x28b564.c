// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 FUN_00290210、FUN_00290226、swap、function，返回处理结果。
// 名称：FUN_0028b564
// 地址：0x28b564
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

function * FUN_0028b564(function *param_1,undefined4 param_2)

{
  function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> afStack_20 [20];

  FUN_00290210(param_2);
  FUN_00290226(afStack_20);
  std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::swap
            (afStack_20,param_1);
  std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::~function
            (afStack_20);
  return param_1;
}
