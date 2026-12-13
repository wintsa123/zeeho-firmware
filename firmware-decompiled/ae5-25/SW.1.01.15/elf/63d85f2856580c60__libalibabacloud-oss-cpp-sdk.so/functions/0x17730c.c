// 功能：功能未能确认；函数体调用了 FUN_001737b4、FUN_0017756a。
// 名称：FUN_0017730c
// 地址：0x17730c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_0017730c(allocator *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>()>
  ::_Task_state_base<std::allocator<int>>(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001777ae_1_00272470;
  uVar1 = FUN_001737b4(param_2);
  FUN_0017756a(param_1 + 0x18,uVar1,param_3);
  return param_1;
}
