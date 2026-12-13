// 功能：析构 DeleteObjectVersionsRequest 对象。
// 名称：~DeleteObjectVersionsRequest
// 地址：0x18609c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::~DeleteObjectVersionsRequest() */

DeleteObjectVersionsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::~DeleteObjectVersionsRequest
          (DeleteObjectVersionsRequest *this)

{
  *(undefined ***)this = &PTR__DeleteObjectVersionsRequest_00273c3c;
  std::
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  ~vector((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
           *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x78));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
