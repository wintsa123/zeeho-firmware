// 功能：功能未能确认；函数体调用了 FUN_001739f4、FUN_00177624。
// 名称：FUN_00177414
// 地址：0x177414
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_00177414(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>()>
  ::_Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00177706_1_00272428;
  uVar1 = FUN_001739f4(param_2);
  FUN_00177624(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
