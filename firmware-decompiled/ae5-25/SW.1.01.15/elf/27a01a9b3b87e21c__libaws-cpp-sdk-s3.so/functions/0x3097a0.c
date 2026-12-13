// 功能：析构 PutObjectAclRequest 对象。
// 名称：~PutObjectAclRequest
// 地址：0x3097a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectAclRequest::~PutObjectAclRequest() */

PutObjectAclRequest * __thiscall
Aws::S3::Model::PutObjectAclRequest::~PutObjectAclRequest(PutObjectAclRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectAclRequest_003413b4;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x204));
  std::__cxx11::string::~string((string *)(this + 0x1e8));
  std::__cxx11::string::~string((string *)(this + 0x1cc));
  std::__cxx11::string::~string((string *)(this + 0x1a8));
  std::__cxx11::string::~string((string *)(this + 0x18c));
  std::__cxx11::string::~string((string *)(this + 0x170));
  std::__cxx11::string::~string((string *)(this + 0x154));
  std::__cxx11::string::~string((string *)(this + 0x138));
  std::__cxx11::string::~string((string *)(this + 0x11c));
  std::__cxx11::string::~string((string *)(this + 0xf8));
  std::__cxx11::string::~string((string *)(this + 0xdc));
  AccessControlPolicy::~AccessControlPolicy((AccessControlPolicy *)(this + 0x8c));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
