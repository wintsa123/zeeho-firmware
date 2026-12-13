// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x1f46bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::GetObjectResult(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&,
   std::map<std::__cxx11::string, std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > > const&) */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::GetObjectResult
          (GetObjectResult *this,string *param_1,string *param_2,shared_ptr *param_3,map *param_4)

{
  char *pcVar1;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar2;
  string *psVar3;
  undefined4 uVar4;
  string asStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  string asStack_30 [28];

  OssObjectResult::OssObjectResult((OssObjectResult *)this,param_4);
  *(undefined ***)this = &PTR__GetObjectResult_002727a8;
  std::__cxx11::string::string((string *)(this + 0x38),param_1);
  std::__cxx11::string::string((string *)(this + 0x50),param_2);
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x68));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x98),param_3);
  ObjectMetaData::operator=((ObjectMetaData *)(this + 0x68),param_4);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x68));
  pcVar1 = Http::ETAG;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_68,pcVar1,aaStack_50);
  psVar3 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](pmVar2,asStack_68);
  std::__cxx11::string::string(asStack_80,psVar3);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pmVar2 = (map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *)ObjectMetaData::HttpMetaData_abi_cxx11_((ObjectMetaData *)(this + 0x68));
  pcVar1 = Http::ETAG;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,pcVar1,aaStack_34);
  psVar3 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](pmVar2,asStack_4c);
  uVar4 = std::__cxx11::string::c_str();
  FUN_0022a65c(asStack_30,uVar4);
  std::__cxx11::string::operator=(psVar3,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::__cxx11::string::~string(asStack_80);
  return this;
}
