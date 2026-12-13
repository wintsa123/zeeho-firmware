// 功能：构造 _Task_state_base 对象。
// 名称：_Task_state_base<std::allocator<int>>
// 地址：0x1849c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::PutObjectResult> ()>::_Task_state_base<std::allocator<int>
   >(std::allocator<int> const&) */

allocator *
std::__future_base::
_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>()>
::_Task_state_base<std::allocator<int>>(allocator *param_1)

{
  _State_baseV2::_State_baseV2((_State_baseV2 *)param_1);
  *(undefined **)param_1 = &DAT_002726ac;
  _S_allocate_result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>,int>
            (param_1 + 0x14);
  return param_1;
}
