// 功能：功能未能确认；函数体调用了 FUN_00178928。
// 名称：FUN_0017893e
// 地址：0x17893e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017893e(undefined4 *param_1,unique_ptr *param_2,undefined4 param_3)

{
  unique_ptr *puVar1;
  undefined4 uVar2;

  puVar1 = std::
           __addressof<std::unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>>,std::__future_base::_Result_base::_Deleter>>
                     (param_2);
  *param_1 = puVar1;
  uVar2 = FUN_00178928(param_3);
  param_1[1] = uVar2;
  return param_1;
}
