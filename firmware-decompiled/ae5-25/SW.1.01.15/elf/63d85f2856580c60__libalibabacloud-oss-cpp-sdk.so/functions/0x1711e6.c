// 功能：功能未能确认；可见对 shared_ptr、PutObjectByUrlRequest::PutObjectByUrlRequest 的调用。
// 名称：PutObjectByUrl
// 地址：0x1711e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObjectByUrl(std::__cxx11::string const&, std::__cxx11::string
   const&, AlibabaCloud::OSS::ObjectMetaData const&) const */

string * AlibabaCloud::OSS::OssClient::PutObjectByUrl
                   (string *param_1,string *param_2,ObjectMetaData *param_3)

{
  undefined4 uVar1;
  _Ios_Openmode *in_r3;
  ObjectMetaData *in_stack_00000000;
  shared_ptr<std::iostream> asStack_a0 [8];
  string asStack_98 [8];
  undefined4 local_90;
  PutObjectByUrlRequest aPStack_8c [128];

  local_90 = std::operator|(8,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>(asStack_98,in_r3);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(asStack_a0,(shared_ptr *)asStack_98)
  ;
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_98);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectByUrlRequest::PutObjectByUrlRequest
            (aPStack_8c,(string *)param_3,(shared_ptr *)asStack_a0,in_stack_00000000);
  FUN_0018e9e4(param_1,uVar1,aPStack_8c);
  PutObjectByUrlRequest::~PutObjectByUrlRequest(aPStack_8c);
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_a0);
  return param_1;
}
