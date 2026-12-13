// 功能：构造 DownloadObjectRequest 对象。
// 名称：DownloadObjectRequest
// 地址：0x192124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest(AlibabaCloud::OSS::DownloadObjectRequest
   const&) */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
          (DownloadObjectRequest *this,DownloadObjectRequest *param_1)

{
  undefined8 uVar1;

  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,(OssResumableBaseRequest *)param_1);
  *(undefined ***)this = &PTR__DownloadObjectRequest_00274c08;
  this[0xf8] = param_1[0xf8];
  uVar1 = *(undefined8 *)(param_1 + 0x108);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(this + 0x108) = uVar1;
  std::__cxx11::string::string((string *)(this + 0x110),(string *)(param_1 + 0x110));
  std::__cxx11::string::string((string *)(this + 0x128),(string *)(param_1 + 0x128));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x140),
             (vector *)(param_1 + 0x140));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x14c),
             (vector *)(param_1 + 0x14c));
  std::__cxx11::string::string((string *)(this + 0x158),(string *)(param_1 + 0x158));
  std::__cxx11::string::string((string *)(this + 0x170),(string *)(param_1 + 0x170));
  std::shared_ptr<std::iostream>::shared_ptr
            ((shared_ptr<std::iostream> *)(this + 0x188),(shared_ptr *)(param_1 + 0x188));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 400),(map *)(param_1 + 400));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x1a8),(wstring *)(param_1 + 0x1a8));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x1c0),(wstring *)(param_1 + 0x1c0));
  return this;
}
