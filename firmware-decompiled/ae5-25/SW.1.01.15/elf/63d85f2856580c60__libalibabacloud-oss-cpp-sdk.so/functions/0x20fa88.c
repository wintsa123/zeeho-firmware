// 功能：构造 SetBucketStorageCapacityRequest 对象。
// 名称：SetBucketStorageCapacityRequest
// 地址：0x20fa88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketStorageCapacityRequest::SetBucketStorageCapacityRequest(std::__cxx11::string
   const&, long long) */

SetBucketStorageCapacityRequest * __thiscall
AlibabaCloud::OSS::SetBucketStorageCapacityRequest::SetBucketStorageCapacityRequest
          (SetBucketStorageCapacityRequest *this,string *param_1,longlong param_2)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__SetBucketStorageCapacityRequest_00274a40;
  *(longlong *)(this + 0x78) = param_2;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
