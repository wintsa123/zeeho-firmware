// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：FUN_0017dd9e
// 地址：0x17dd9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017dd9e(undefined4 param_1,shared_ptr *param_2)

{
  shared_ptr<std::__future_base::_State_baseV2> asStack_10 [8];

  std::shared_ptr<std::__future_base::_State_baseV2>::
  shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,void>
            (asStack_10,param_2);
  FUN_0017f506(param_1,asStack_10);
  std::shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr(asStack_10);
  return param_1;
}
