// 功能：功能未能确认；可见对 _Task_state_base 的调用。
// 名称：FUN_002ab51a
// 地址：0x2ab51a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()> *
FUN_002ab51a(_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>
             *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_002ab51a_1_00340c14;
  FUN_002ab398(param_1 + 0x18);
  std::__future_base::
  _Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>::
  ~_Task_state_base(param_1);
  return param_1;
}
