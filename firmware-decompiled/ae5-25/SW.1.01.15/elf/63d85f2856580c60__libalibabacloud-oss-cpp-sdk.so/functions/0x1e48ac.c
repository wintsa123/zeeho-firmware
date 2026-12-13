// 功能：构造 DeleteObjectsRequest 对象。
// 名称：DeleteObjectsRequest
// 地址：0x1e48ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::DeleteObjectsRequest(std::__cxx11::string const&) */

DeleteObjectsRequest * __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::DeleteObjectsRequest
          (DeleteObjectsRequest *this,string *param_1)

{
  uint uVar1;

  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteObjectsRequest_00273c74;
  this[0x74] = (DeleteObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x78));
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x90));
  *(undefined4 *)(this + 0x9c) = 0;
  uVar1 = ServiceRequest::Flags((ServiceRequest *)this);
  ServiceRequest::setFlags((ServiceRequest *)this,uVar1 | 1);
  return this;
}
