// 功能：构造 ListObjectsRequest 对象。
// 名称：ListObjectsRequest
// 地址：0x17af8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest(std::__cxx11::string const&) */

ListObjectsRequest * __thiscall
AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest(ListObjectsRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__ListObjectsRequest_00274514;
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x90));
  this[0xa8] = (ListObjectsRequest)0x0;
  this[0xb0] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xb4));
  this[0xcc] = (ListObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  this[0xe8] = (ListObjectsRequest)0x0;
  *(undefined4 *)(this + 0xec) = 0;
  return this;
}
