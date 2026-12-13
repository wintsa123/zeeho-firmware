// 功能：构造 ListObjectsRequest 对象。
// 名称：ListObjectsRequest
// 地址：0x17be6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest(AlibabaCloud::OSS::ListObjectsRequest
   const&) */

ListObjectsRequest * __thiscall
AlibabaCloud::OSS::ListObjectsRequest::ListObjectsRequest
          (ListObjectsRequest *this,ListObjectsRequest *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,(OssBucketRequest *)param_1);
  *(undefined ***)this = &PTR__ListObjectsRequest_00274514;
  std::__cxx11::string::string((string *)(this + 0x74),(string *)(param_1 + 0x74));
  this[0x8c] = param_1[0x8c];
  std::__cxx11::string::string((string *)(this + 0x90),(string *)(param_1 + 0x90));
  this[0xa8] = param_1[0xa8];
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  this[0xb0] = param_1[0xb0];
  std::__cxx11::string::string((string *)(this + 0xb4),(string *)(param_1 + 0xb4));
  this[0xcc] = param_1[0xcc];
  std::__cxx11::string::string((string *)(this + 0xd0),(string *)(param_1 + 0xd0));
  this[0xe8] = param_1[0xe8];
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  return this;
}
