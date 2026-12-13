// 功能：析构 _Task_state_base 对象。
// 名称：~_Task_state_base
// 地址：0x184750
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> ()>::~_Task_state_base() */

_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
* __thiscall
std::__future_base::
_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
::~_Task_state_base(_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>()>
                    *this)

{
  *(undefined **)this = &DAT_002726f4;
  unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
  ::~unique_ptr((unique_ptr<std::__future_base::_Result<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::ListObjectsResult>>,std::__future_base::_Result_base::_Deleter>
                 *)(this + 0x14));
  _State_baseV2::~_State_baseV2((_State_baseV2 *)this);
  return this;
}
