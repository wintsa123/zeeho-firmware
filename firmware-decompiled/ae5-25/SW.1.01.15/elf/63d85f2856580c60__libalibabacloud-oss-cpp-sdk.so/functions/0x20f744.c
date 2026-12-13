// 功能：构造 SetBucketRefererRequest 对象。
// 名称：SetBucketRefererRequest
// 地址：0x20f744
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketRefererRequest::SetBucketRefererRequest(std::__cxx11::string const&,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&) */

SetBucketRefererRequest * __thiscall
AlibabaCloud::OSS::SetBucketRefererRequest::SetBucketRefererRequest
          (SetBucketRefererRequest *this,string *param_1,vector *param_2)

{
  SetBucketRefererRequest(this,param_1,param_2,true);
  return this;
}
