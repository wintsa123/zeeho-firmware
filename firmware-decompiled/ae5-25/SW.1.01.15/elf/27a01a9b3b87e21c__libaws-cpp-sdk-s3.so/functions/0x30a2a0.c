// 功能：析构 ListObjectsV2Request 对象。
// 名称：~ListObjectsV2Request
// 地址：0x30a2a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request() */

ListObjectsV2Request * __thiscall
Aws::S3::Model::ListObjectsV2Request::~ListObjectsV2Request(ListObjectsV2Request *this)

{
  *(undefined ***)this = &PTR__ListObjectsV2Request_00342080;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x154));
  std::
  vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
  ::~vector((vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
             *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xe8));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
