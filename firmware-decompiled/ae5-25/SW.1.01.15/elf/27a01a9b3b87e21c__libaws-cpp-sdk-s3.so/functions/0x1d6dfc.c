// 功能：构造 CreateMultipartUploadRequest 对象。
// 名称：CreateMultipartUploadRequest
// 地址：0x1d6dfc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest() */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest
          (CreateMultipartUploadRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__CreateMultipartUploadRequest_00344504;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x8c));
  this[0xa4] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa8));
  this[0xc0] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  this[0xf8] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xfc));
  this[0x114] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x118));
  this[0x130] = (CreateMultipartUploadRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x138));
  this[0x148] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x14c));
  this[0x164] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x168));
  this[0x180] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x184));
  this[0x19c] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1a0));
  this[0x1b8] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1bc));
  this[0x1d4] = (CreateMultipartUploadRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1d8));
  this[0x1f0] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 500) = 0;
  this[0x1f8] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x1fc) = 0;
  this[0x200] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x204));
  this[0x21c] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x220));
  this[0x238] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x23c));
  this[0x254] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 600));
  this[0x270] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x274));
  this[0x28c] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x290));
  this[0x2a8] = (CreateMultipartUploadRequest)0x0;
  this[0x2a9] = (CreateMultipartUploadRequest)0x0;
  this[0x2aa] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x2ac) = 0;
  this[0x2b0] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2b4));
  this[0x2cc] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x2d0) = 0;
  this[0x2d4] = (CreateMultipartUploadRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0x2d8));
  this[0x2e8] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x2ec) = 0;
  this[0x2f0] = (CreateMultipartUploadRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2f4));
  this[0x30c] = (CreateMultipartUploadRequest)0x0;
  *(undefined4 *)(this + 0x310) = 0;
  this[0x314] = (CreateMultipartUploadRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x318));
  this[0x330] = (CreateMultipartUploadRequest)0x0;
  return this;
}
