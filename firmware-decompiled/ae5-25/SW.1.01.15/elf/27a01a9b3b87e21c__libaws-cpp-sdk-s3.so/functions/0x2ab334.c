// 功能：功能未能确认；函数体调用了 FUN_002956d4、FUN_002ab48c。
// 名称：FUN_002ab334
// 地址：0x2ab334
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

allocator * FUN_002ab334(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>::
  _Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_002ab56e_1_00340c38;
  uVar1 = FUN_002956d4(param_2);
  FUN_002ab48c(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
