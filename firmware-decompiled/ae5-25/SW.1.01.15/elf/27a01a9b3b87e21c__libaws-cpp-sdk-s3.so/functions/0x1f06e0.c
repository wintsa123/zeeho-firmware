// 功能：构造 HeadObjectRequest 对象。
// 名称：HeadObjectRequest
// 地址：0x1f06e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectRequest::HeadObjectRequest() */

HeadObjectRequest * __thiscall
Aws::S3::Model::HeadObjectRequest::HeadObjectRequest(HeadObjectRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__HeadObjectRequest_00342644;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (HeadObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0xc0));
  this[0xd0] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd4));
  this[0xec] = (HeadObjectRequest)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 0xf0));
  this[0x100] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x13c));
  this[0x154] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x158));
  this[0x170] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x174));
  this[0x18c] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 400));
  this[0x1a8] = (HeadObjectRequest)0x0;
  *(undefined4 *)(this + 0x1ac) = 0;
  this[0x1b0] = (HeadObjectRequest)0x0;
  *(undefined4 *)(this + 0x1b4) = 0;
  this[0x1b8] = (HeadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1bc));
  this[0x1d4] = (HeadObjectRequest)0x0;
  *(undefined4 *)(this + 0x1d8) = 0;
  this[0x1dc] = (HeadObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1e0));
  this[0x1f8] = (HeadObjectRequest)0x0;
  return this;
}
