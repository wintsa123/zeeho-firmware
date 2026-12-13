// 功能：__shared_ptr_access：提供指针式成员访问。
// 名称：operator->
// 地址：0x17f4ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult> ()>, (__gnu_cxx::_Lock_policy)2, false,
   false>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
::operator->(__shared_ptr_access<std::__future_base::_Task_state_base<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>()>,(__gnu_cxx::_Lock_policy)2,false,false>
             *this)

{
  undefined4 uVar1;

  uVar1 = _M_get(this);
  return uVar1;
}
