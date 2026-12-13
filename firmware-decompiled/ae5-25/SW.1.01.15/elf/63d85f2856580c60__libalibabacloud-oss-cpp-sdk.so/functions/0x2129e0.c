// 功能：构造 DownloadObjectRequest 对象。
// 名称：DownloadObjectRequest
// 地址：0x2129e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&, unsigned
   long long, unsigned int) */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
          (DownloadObjectRequest *this,string *param_1,string *param_2,string *param_3,
          string *param_4,ulonglong param_5,uint param_6)

{
  string asStack_28 [28];

  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,param_1,param_2,param_4,param_5,param_6);
  *(undefined ***)this = &PTR__DownloadObjectRequest_00274c08;
  this[0xf8] = (DownloadObjectRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x110));
  std::__cxx11::string::string((string *)(this + 0x128));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x140));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x14c));
  std::__cxx11::string::string((string *)(this + 0x158),param_3);
  std::__cxx11::string::string((string *)(this + 0x170));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x188));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 400));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x1a8));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x1c0));
  std::operator+(asStack_28,(char *)param_3);
  std::__cxx11::string::operator=((string *)(this + 0x170),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return this;
}
