// 功能：实现 _S_check<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssEr…：检查条件或比较数据并返回判断结果；调用 std::__shared_ptr::operator_cast_to_bool、std::__throw_future_error，根据条件分支处理。
// 名称：_S_check<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>>
// 地址：0x17f4a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::__future_base::_State_baseV2::_S_check<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> ()>
   >(std::shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> ()> > const&) */

void std::__future_base::_State_baseV2::
     _S_check<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>>
               (shared_ptr *param_1)

{
  bool bVar1;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  if (!bVar1) {
    std::__throw_future_error(3);
  }
  return;
}
