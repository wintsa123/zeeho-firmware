// 功能：功能未能确认；可见对 _Task_state_base 的调用。
// 名称：FUN_00177706
// 地址：0x177706
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>()>
* FUN_00177706(_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>()>
               *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00177706_1_00272428;
  FUN_001773f4(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>()>
  ::~_Task_state_base(param_1);
  return param_1;
}
