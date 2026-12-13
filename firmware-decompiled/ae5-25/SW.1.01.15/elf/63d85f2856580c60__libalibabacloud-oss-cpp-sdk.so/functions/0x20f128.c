// 功能：构造 SetBucketQosInfoRequest 对象。
// 名称：SetBucketQosInfoRequest
// 地址：0x20f128
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketQosInfoRequest::SetBucketQosInfoRequest(std::__cxx11::string const&)
    */

SetBucketQosInfoRequest * __thiscall
AlibabaCloud::OSS::SetBucketQosInfoRequest::SetBucketQosInfoRequest
          (SetBucketQosInfoRequest *this,string *param_1)

{
  QosConfiguration aQStack_50 [72];

  QosConfiguration::QosConfiguration(aQStack_50);
  SetBucketQosInfoRequest(this,param_1,aQStack_50);
  return this;
}
