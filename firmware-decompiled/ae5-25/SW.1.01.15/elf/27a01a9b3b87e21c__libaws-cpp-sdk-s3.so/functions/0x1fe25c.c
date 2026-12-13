// 功能：构造 ListObjectsV2Request 对象。
// 名称：ListObjectsV2Request
// 地址：0x1fe25c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request() */

ListObjectsV2Request * __thiscall
Aws::S3::Model::ListObjectsV2Request::ListObjectsV2Request(ListObjectsV2Request *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListObjectsV2Request_00342080;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListObjectsV2Request)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListObjectsV2Request)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (ListObjectsV2Request)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (ListObjectsV2Request)0x0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  this[0xe4] = (ListObjectsV2Request)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (ListObjectsV2Request)0x0;
  this[0x101] = (ListObjectsV2Request)0x0;
  this[0x102] = (ListObjectsV2Request)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (ListObjectsV2Request)0x0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (ListObjectsV2Request)0x0;
  std::__cxx11::string::string((string *)(this + 0x128));
  this[0x140] = (ListObjectsV2Request)0x0;
  std::
  vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
  ::vector((vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
            *)(this + 0x144));
  this[0x150] = (ListObjectsV2Request)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x154));
  this[0x16c] = (ListObjectsV2Request)0x0;
  return this;
}
