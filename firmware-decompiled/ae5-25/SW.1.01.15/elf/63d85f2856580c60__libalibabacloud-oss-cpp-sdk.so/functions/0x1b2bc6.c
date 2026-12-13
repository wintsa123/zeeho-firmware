// 功能：功能未能确认；可见对 _Task_state_base 的调用。
// 名称：FUN_001b2bc6
// 地址：0x1b2bc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>()>
* FUN_001b2bc6(_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>()>
               *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001b2bc6_1_00273378;
  FUN_001b2736(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::GetObjectResult>()>
  ::~_Task_state_base(param_1);
  return param_1;
}
