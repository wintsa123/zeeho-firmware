// 功能：构造 DeleteObjectRequest 对象。
// 名称：DeleteObjectRequest
// 地址：0x1dd1e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectRequest::DeleteObjectRequest() */

DeleteObjectRequest * __thiscall
Aws::S3::Model::DeleteObjectRequest::DeleteObjectRequest(DeleteObjectRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__DeleteObjectRequest_00343c0c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (DeleteObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (DeleteObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (DeleteObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (DeleteObjectRequest)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (DeleteObjectRequest)0x0;
  this[0xf9] = (DeleteObjectRequest)0x0;
  this[0xfa] = (DeleteObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xfc));
  this[0x114] = (DeleteObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x118));
  this[0x130] = (DeleteObjectRequest)0x0;
  return this;
}
