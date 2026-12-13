// 功能：构造 RestoreObjectRequest 对象。
// 名称：RestoreObjectRequest
// 地址：0x219f64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreObjectRequest::RestoreObjectRequest() */

RestoreObjectRequest * __thiscall
Aws::S3::Model::RestoreObjectRequest::RestoreObjectRequest(RestoreObjectRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__RestoreObjectRequest_00340f3c;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (RestoreObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (RestoreObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (RestoreObjectRequest)0x0;
  RestoreRequest::RestoreRequest((RestoreRequest *)(this + 0xd8));
  this[0x358] = (RestoreObjectRequest)0x0;
  *(undefined4 *)(this + 0x35c) = 0;
  this[0x360] = (RestoreObjectRequest)0x0;
  *(undefined4 *)(this + 0x364) = 0;
  this[0x368] = (RestoreObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x36c));
  this[900] = (RestoreObjectRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x388));
  this[0x3a0] = (RestoreObjectRequest)0x0;
  return this;
}
