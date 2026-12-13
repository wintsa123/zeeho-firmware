// 功能：构造 DeleteObjectsRequest 对象。
// 名称：DeleteObjectsRequest
// 地址：0x1de03c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectsRequest::DeleteObjectsRequest() */

DeleteObjectsRequest * __thiscall
Aws::S3::Model::DeleteObjectsRequest::DeleteObjectsRequest(DeleteObjectsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__DeleteObjectsRequest_00343ac4;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (DeleteObjectsRequest)0x0;
  Delete::Delete((Delete *)(this + 0xa0));
  this[0xb0] = (DeleteObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xb4));
  this[0xcc] = (DeleteObjectsRequest)0x0;
  *(undefined4 *)(this + 0xd0) = 0;
  this[0xd4] = (DeleteObjectsRequest)0x0;
  this[0xd5] = (DeleteObjectsRequest)0x0;
  this[0xd6] = (DeleteObjectsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (DeleteObjectsRequest)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (DeleteObjectsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xfc));
  this[0x114] = (DeleteObjectsRequest)0x0;
  return this;
}
