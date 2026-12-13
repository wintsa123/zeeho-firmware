// 功能：返回 __shared_ptr 持有的指针。
// 名称：get
// 地址：0x181520
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> ()>, (__gnu_cxx::_Lock_policy)2>::get() const */

undefined4 __thiscall
std::
__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
::get(__shared_ptr<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2>
      *this)

{
  return *(undefined4 *)this;
}
