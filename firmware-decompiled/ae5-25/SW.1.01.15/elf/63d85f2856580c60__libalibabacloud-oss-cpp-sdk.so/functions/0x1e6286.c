// 功能：构造 GeneratePresignedUrlRequest 对象。
// 名称：GeneratePresignedUrlRequest
// 地址：0x1e6286
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::GeneratePresignedUrlRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, AlibabaCloud::OSS::Http::Method) */

GeneratePresignedUrlRequest * __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::GeneratePresignedUrlRequest
          (GeneratePresignedUrlRequest *this,string *param_1,string *param_2,undefined4 param_4)

{
  time_t tVar1;
  __cxx11 a_Stack_2c [24];
  int local_14;

  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  *(undefined4 *)(this + 0x30) = param_4;
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x34));
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 100));
  tVar1 = time((time_t *)0x0);
  local_14 = tVar1 + 900;
  std::__cxx11::to_string(a_Stack_2c,local_14);
  ObjectMetaData::setExpirationTime((ObjectMetaData *)(this + 0x34),(string *)a_Stack_2c);
  std::__cxx11::string::~string((string *)a_Stack_2c);
  return this;
}
