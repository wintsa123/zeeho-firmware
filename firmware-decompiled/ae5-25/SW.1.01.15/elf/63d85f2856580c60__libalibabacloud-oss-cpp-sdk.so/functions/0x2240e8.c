// 功能：构造 UploadObjectRequest 对象。
// 名称：UploadObjectRequest
// 地址：0x2240e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::wstring const&, std::__cxx11::wstring const&, unsigned
   long long, unsigned int) */

UploadObjectRequest * __thiscall
AlibabaCloud::OSS::UploadObjectRequest::UploadObjectRequest
          (UploadObjectRequest *this,string *param_1,string *param_2,wstring *param_3,
          wstring *param_4,ulonglong param_5,uint param_6)

{
  undefined4 local_2c;
  string asStack_28 [28];

  OssResumableBaseRequest::OssResumableBaseRequest
            ((OssResumableBaseRequest *)this,param_1,param_2,param_4,param_5,param_6);
  *(undefined ***)this = &PTR__UploadObjectRequest_00274db8;
  std::__cxx11::string::string((string *)(this + 0xf8));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x110));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x118));
  std::__cxx11::string::string((string *)(this + 0x148));
  std::__cxx11::wstring::wstring((wstring *)(this + 0x160),param_3);
  *(undefined8 *)(this + 0x80) = 0;
  local_2c = 0;
  FUN_0022a790(asStack_28,&local_2c);
  std::__cxx11::string::operator=((string *)(this + 0xbc),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  this[0x178] = (UploadObjectRequest)0x0;
  return this;
}
