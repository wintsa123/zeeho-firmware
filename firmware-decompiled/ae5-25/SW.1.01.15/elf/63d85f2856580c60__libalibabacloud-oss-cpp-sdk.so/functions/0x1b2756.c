// 功能：功能未能确认；函数体调用了 FUN_001af6d0、FUN_001b295a。
// 名称：FUN_001b2756
// 地址：0x1b2756
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_001b2756(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>()>
  ::_Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001b2bc6_1_00273378;
  uVar1 = FUN_001af6d0(param_2);
  FUN_001b295a(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
