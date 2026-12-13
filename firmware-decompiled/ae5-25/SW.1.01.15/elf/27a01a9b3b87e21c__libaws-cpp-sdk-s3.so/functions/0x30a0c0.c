// 功能：析构 PutBucketAclRequest 对象。
// 名称：~PutBucketAclRequest
// 地址：0x30a0c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAclRequest::~PutBucketAclRequest() */

PutBucketAclRequest * __thiscall
Aws::S3::Model::PutBucketAclRequest::~PutBucketAclRequest(PutBucketAclRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketAclRequest_00341e94;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1c4));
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
