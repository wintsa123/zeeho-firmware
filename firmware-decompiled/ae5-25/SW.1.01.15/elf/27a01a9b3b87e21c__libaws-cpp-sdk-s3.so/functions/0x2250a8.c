// 功能：构造 UploadPartRequest 对象。
// 名称：UploadPartRequest
// 地址：0x2250a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::UploadPartRequest() */

UploadPartRequest * __thiscall
Aws::S3::Model::UploadPartRequest::UploadPartRequest(UploadPartRequest *this)

{
  AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  *(undefined ***)this = &PTR__UploadPartRequest_00340d20;
  std::__cxx11::string::string((string *)(this + 0xa4));
  this[0xbc] = (UploadPartRequest)0x0;
  *(undefined8 *)(this + 0xc0) = 0;
  this[200] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  this[0xe4] = (UploadPartRequest)0x0;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0xec] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  this[0x108] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x10c));
  this[0x124] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x128));
  this[0x140] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x144));
  this[0x15c] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x160));
  this[0x178] = (UploadPartRequest)0x0;
  *(undefined4 *)(this + 0x17c) = 0;
  this[0x180] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x184));
  this[0x19c] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1a0));
  this[0x1b8] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1bc));
  this[0x1d4] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1d8));
  this[0x1f0] = (UploadPartRequest)0x0;
  *(undefined4 *)(this + 500) = 0;
  this[0x1f8] = (UploadPartRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x1fc));
  this[0x214] = (UploadPartRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x218));
  this[0x230] = (UploadPartRequest)0x0;
  return this;
}
