// 功能：构造 SetBucketAclRequest 对象。
// 名称：SetBucketAclRequest
// 地址：0x20aaa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketAclRequest::SetBucketAclRequest(std::__cxx11::string const&,
   AlibabaCloud::OSS::CannedAccessControlList) */

SetBucketAclRequest * __thiscall
AlibabaCloud::OSS::SetBucketAclRequest::SetBucketAclRequest
          (SetBucketAclRequest *this,string *param_1,undefined4 param_3)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketAclRequest_00274810;
  *(undefined4 *)(this + 0x74) = param_3;
  return this;
}
