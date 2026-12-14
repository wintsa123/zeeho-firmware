// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、_Task_state_base<std::allocator<int>>、FUN_00290a74、FUN_002ab42e，操作全局量 PTR_FUN_002ab5c2_1_00340c5c，读写参数对象字段，返回处理结果。
// 名称：FUN_002ab2b0
// 地址：0x2ab2b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab2b0(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
  _Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002ab5c2_1_00340c5c;
  uVar1 = FUN_00290a74(param_2);
  FUN_002ab42e(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
