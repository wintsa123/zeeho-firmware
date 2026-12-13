// 功能：构造 GetBucketStorageCapacityRequest 对象。
// 名称：GetBucketStorageCapacityRequest
// 地址：0x1eef78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketStorageCapacityRequest::GetBucketStorageCapacityRequest(std::__cxx11::string
   const&) */

GetBucketStorageCapacityRequest * __thiscall
AlibabaCloud::OSS::GetBucketStorageCapacityRequest::GetBucketStorageCapacityRequest
          (GetBucketStorageCapacityRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__GetBucketStorageCapacityRequest_00273ff4;
  return this;
}
