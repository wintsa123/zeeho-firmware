// 功能：构造 ListObjectVersionsRequest 对象。
// 名称：ListObjectVersionsRequest
// 地址：0x17b044
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsRequest::ListObjectVersionsRequest(std::__cxx11::string
   const&) */

ListObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::ListObjectVersionsRequest::ListObjectVersionsRequest
          (ListObjectVersionsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ListObjectVersionsRequest_002727b8;
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x90));
  this[0xa8] = (ListObjectVersionsRequest)0x0;
  this[0xb0] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xb4));
  this[0xcc] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  this[0xe8] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xec));
  this[0x104] = (ListObjectVersionsRequest)0x0;
  return this;
}
