// 功能：构造 SetBucketPolicyRequest 对象。
// 名称：SetBucketPolicyRequest
// 地址：0x20ef20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketPolicyRequest::SetBucketPolicyRequest(std::__cxx11::string const&) */

SetBucketPolicyRequest * __thiscall
AlibabaCloud::OSS::SetBucketPolicyRequest::SetBucketPolicyRequest
          (SetBucketPolicyRequest *this,string *param_1)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  SetBucketPolicyRequest(this,param_1,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
