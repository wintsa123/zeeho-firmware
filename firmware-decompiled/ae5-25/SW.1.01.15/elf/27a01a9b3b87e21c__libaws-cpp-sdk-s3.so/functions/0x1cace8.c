// 功能：构造 AbortMultipartUploadRequest 对象。
// 名称：AbortMultipartUploadRequest
// 地址：0x1cace8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadRequest::AbortMultipartUploadRequest() */

AbortMultipartUploadRequest * __thiscall
Aws::S3::Model::AbortMultipartUploadRequest::AbortMultipartUploadRequest
          (AbortMultipartUploadRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__AbortMultipartUploadRequest_00344794;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (AbortMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (AbortMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (AbortMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (AbortMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  this[0xf8] = (AbortMultipartUploadRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xfc));
  this[0x114] = (AbortMultipartUploadRequest)0x0;
  return this;
}
