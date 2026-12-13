// 功能：构造 GetObjectTorrentRequest 对象。
// 名称：GetObjectTorrentRequest
// 地址：0x1eea80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentRequest::GetObjectTorrentRequest() */

GetObjectTorrentRequest * __thiscall
Aws::S3::Model::GetObjectTorrentRequest::GetObjectTorrentRequest(GetObjectTorrentRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectTorrentRequest_00342830;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectTorrentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectTorrentRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (GetObjectTorrentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (GetObjectTorrentRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xe0));
  this[0xf8] = (GetObjectTorrentRequest)0x0;
  return this;
}
