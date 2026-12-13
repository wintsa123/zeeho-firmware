// 功能：功能未能确认；可见对 swap、function 的调用。
// 名称：FUN_0028b5dc
// 地址：0x28b5dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

function * FUN_0028b5dc(function *param_1,undefined4 param_2)

{
  function<void(Aws::S3::Model::StatsEvent_const&)> afStack_20 [20];

  FUN_002902e8(param_2);
  FUN_002902fe(afStack_20);
  std::function<void(Aws::S3::Model::StatsEvent_const&)>::swap(afStack_20,param_1);
  std::function<void(Aws::S3::Model::StatsEvent_const&)>::~function(afStack_20);
  return param_1;
}
