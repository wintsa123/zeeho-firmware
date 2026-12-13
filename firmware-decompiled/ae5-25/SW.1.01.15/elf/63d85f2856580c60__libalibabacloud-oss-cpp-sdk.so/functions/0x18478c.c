// 功能：析构 _Task_state_base 对象。
// 名称：~_Task_state_base
// 地址：0x18478c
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
  ~_Task_state_base(this);
  operator_delete(this);
  return this;
}
