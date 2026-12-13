// 功能：析构 UploadPartRequest 对象。
// 名称：~UploadPartRequest
// 地址：0x308f68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::~UploadPartRequest() */

UploadPartRequest * __thiscall
Aws::S3::Model::UploadPartRequest::~UploadPartRequest(UploadPartRequest *this)

{
  *(undefined ***)this = &PTR__UploadPartRequest_00340d20;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x218));
  std::__cxx11::string::~string((string *)(this + 0x1fc));
  std::__cxx11::string::~string((string *)(this + 0x1d8));
  std::__cxx11::string::~string((string *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a0));
  std::__cxx11::string::~string((string *)(this + 0x184));
  std::__cxx11::string::~string((string *)(this + 0x160));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x10c));
  std::__cxx11::string::~string((string *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xcc));
  std::__cxx11::string::~string((string *)(this + 0xa4));
  Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  return this;
}
