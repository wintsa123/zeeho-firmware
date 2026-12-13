// 功能：构造 SetBucketLoggingRequest 对象。
// 名称：SetBucketLoggingRequest
// 地址：0x20e8c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketLoggingRequest::SetBucketLoggingRequest(std::__cxx11::string const&)
    */

SetBucketLoggingRequest * __thiscall
AlibabaCloud::OSS::SetBucketLoggingRequest::SetBucketLoggingRequest
          (SetBucketLoggingRequest *this,string *param_1)

{
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  SetBucketLoggingRequest(this,param_1,asStack_40,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return this;
}
