// 功能：构造 ListBucketsRequest 对象。
// 名称：ListBucketsRequest
// 地址：0x1fa69c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsRequest::ListBucketsRequest() */

ListBucketsRequest * __thiscall
AlibabaCloud::OSS::ListBucketsRequest::ListBucketsRequest(ListBucketsRequest *this)

{
  OssRequest::OssRequest((OssRequest *)this);
  *(undefined ***)this = &PTR__ListBucketsRequest_0027446c;
  std::__cxx11::string::string((string *)(this + 0x74));
  this[0x8c] = (ListBucketsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x90));
  this[0xa8] = (ListBucketsRequest)0x0;
  this[0xb0] = (ListBucketsRequest)0x0;
  Tag::Tag((Tag *)(this + 0xb4));
  this[0xe4] = (ListBucketsRequest)0x0;
  return this;
}
