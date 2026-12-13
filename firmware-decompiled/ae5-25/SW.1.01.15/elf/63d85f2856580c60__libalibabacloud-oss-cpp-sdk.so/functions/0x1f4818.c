// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x1f4818
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::GetObjectResult(std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::ObjectMetaData const&) */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::GetObjectResult
          (GetObjectResult *this,string *param_1,string *param_2,ObjectMetaData *param_3)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar1;
  string *psVar2;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__GetObjectResult_002727a8;
  std::__cxx11::string::string((string *)(this + 0x38),param_1);
  std::__cxx11::string::string((string *)(this + 0x50),param_2);
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x68));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x98));
  ObjectMetaData::operator=((ObjectMetaData *)(this + 0x68),param_3);
  pmVar1 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x68));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"x-oss-request-id",aaStack_30);
  psVar2 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](pmVar1,asStack_48);
  std::__cxx11::string::operator=((string *)(this + 8),psVar2);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  pmVar1 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x68));
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-version-id",aaStack_14);
  psVar2 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](pmVar1,asStack_2c);
  std::__cxx11::string::operator=((string *)(this + 0x20),psVar2);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
