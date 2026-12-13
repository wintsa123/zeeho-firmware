// 功能：析构 PutObjectRequest 对象。
// 名称：~PutObjectRequest
// 地址：0x30950c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::~PutObjectRequest() */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::~PutObjectRequest(PutObjectRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectRequest_003411cc;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x3b0));
  std::__cxx11::string::~string((string *)(this + 0x394));
  std::__cxx11::string::~string((string *)(this + 0x354));
  std::__cxx11::string::~string((string *)(this + 0x330));
  std::__cxx11::string::~string((string *)(this + 0x314));
  std::__cxx11::string::~string((string *)(this + 0x2f8));
  std::__cxx11::string::~string((string *)(this + 0x2dc));
  std::__cxx11::string::~string((string *)(this + 0x2c0));
  std::__cxx11::string::~string((string *)(this + 0x2a4));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x278));
  std::__cxx11::string::~string((string *)(this + 0x25c));
  std::__cxx11::string::~string((string *)(this + 0x240));
  std::__cxx11::string::~string((string *)(this + 0x224));
  std::__cxx11::string::~string((string *)(this + 0x208));
  std::__cxx11::string::~string((string *)(this + 0x1ec));
  std::__cxx11::string::~string((string *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a0));
  std::__cxx11::string::~string((string *)(this + 0x184));
  std::__cxx11::string::~string((string *)(this + 0x168));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x11c));
  std::__cxx11::string::~string((string *)(this + 0x100));
  std::__cxx11::string::~string((string *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 200));
  std::__cxx11::string::~string((string *)(this + 0xac));
  Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  return this;
}
