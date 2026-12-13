// 功能：构造 ListMultipartUploadsRequest 对象。
// 名称：ListMultipartUploadsRequest
// 地址：0x1fad88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsRequest::ListMultipartUploadsRequest() */

ListMultipartUploadsRequest * __thiscall
Aws::S3::Model::ListMultipartUploadsRequest::ListMultipartUploadsRequest
          (ListMultipartUploadsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListMultipartUploadsRequest_0034226c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListMultipartUploadsRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (ListMultipartUploadsRequest)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (ListMultipartUploadsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (ListMultipartUploadsRequest)0x0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x140] = (ListMultipartUploadsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x144));
  this[0x15c] = (ListMultipartUploadsRequest)0x0;
  return this;
}
