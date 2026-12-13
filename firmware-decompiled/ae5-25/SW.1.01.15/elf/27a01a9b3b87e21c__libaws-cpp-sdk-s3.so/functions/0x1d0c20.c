// 功能：构造 CompleteMultipartUploadRequest 对象。
// 名称：CompleteMultipartUploadRequest
// 地址：0x1d0c20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest() */

CompleteMultipartUploadRequest * __thiscall
Aws::S3::Model::CompleteMultipartUploadRequest::CompleteMultipartUploadRequest
          (CompleteMultipartUploadRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__CompleteMultipartUploadRequest_003446f0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (CompleteMultipartUploadRequest)0x0;
  CompletedMultipartUpload::CompletedMultipartUpload((CompletedMultipartUpload *)(this + 0xbc));
  this[0xcc] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  this[0xe8] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xec));
  this[0x104] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x108));
  this[0x120] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x124));
  this[0x13c] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x140));
  this[0x158] = (CompleteMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x15c) = 0;
  this[0x160] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x164));
  this[0x17c] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x180));
  this[0x198] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x19c));
  this[0x1b4] = (CompleteMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1b8));
  this[0x1d0] = (CompleteMultipartUploadRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1d4));
  this[0x1ec] = (CompleteMultipartUploadRequest)0x0;
  return this;
}
