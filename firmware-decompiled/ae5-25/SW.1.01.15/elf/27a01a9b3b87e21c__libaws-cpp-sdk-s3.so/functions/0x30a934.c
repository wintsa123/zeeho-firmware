// 功能：析构 GetObjectTorrentRequest 对象。
// 名称：~GetObjectTorrentRequest
// 地址：0x30a934
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentRequest::~GetObjectTorrentRequest() */

GetObjectTorrentRequest * __thiscall
Aws::S3::Model::GetObjectTorrentRequest::~GetObjectTorrentRequest(GetObjectTorrentRequest *this)

{
  *(undefined ***)this = &PTR__GetObjectTorrentRequest_00342830;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
