// 功能：功能未能确认；函数体调用了 FUN_0029a164、FUN_002ab4ea。
// 名称：FUN_002ab3b8
// 地址：0x2ab3b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab3b8(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>::
  _Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002ab51a_1_00340c14;
  uVar1 = FUN_0029a164(param_2);
  FUN_002ab4ea(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
