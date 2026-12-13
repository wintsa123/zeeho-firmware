// 功能：析构 CreateMultipartUploadRequest 对象。
// 名称：~CreateMultipartUploadRequest
// 地址：0x30beb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest() */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::~CreateMultipartUploadRequest
          (CreateMultipartUploadRequest *this)

{
  *(undefined ***)this = &PTR__CreateMultipartUploadRequest_00344504;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x318));
  std::__cxx11::string::~string((string *)(this + 0x2f4));
  std::__cxx11::string::~string((string *)(this + 0x2b4));
  std::__cxx11::string::~string((string *)(this + 0x290));
  std::__cxx11::string::~string((string *)(this + 0x274));
  std::__cxx11::string::~string((string *)(this + 600));
  std::__cxx11::string::~string((string *)(this + 0x23c));
  std::__cxx11::string::~string((string *)(this + 0x220));
  std::__cxx11::string::~string((string *)(this + 0x204));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1d8));
  std::__cxx11::string::~string((string *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a0));
  std::__cxx11::string::~string((string *)(this + 0x184));
  std::__cxx11::string::~string((string *)(this + 0x168));
  std::__cxx11::string::~string((string *)(this + 0x14c));
  std::__cxx11::string::~string((string *)(this + 0x118));
  std::__cxx11::string::~string((string *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
