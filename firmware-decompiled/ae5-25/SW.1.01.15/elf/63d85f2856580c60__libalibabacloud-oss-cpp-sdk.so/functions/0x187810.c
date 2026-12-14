// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ServiceRequest::Flags、AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory、AlibabaCloud::OSS::HttpRequest::setResponseStreamFactory、FUN_00187d9c、map，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00187810
// 地址：0x187810
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

__shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false> *
FUN_00187810(__shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             *param_1,undefined4 param_2,undefined4 param_3,ServiceRequest *param_4)

{
  uint uVar1;
  HttpRequest *pHVar2;
  function *pfVar3;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_f8 [24];
  shared_ptr<std::iostream> asStack_e0 [8];
  Url aUStack_d8 [172];
  string asStack_2c [26];
  char local_12;
  undefined1 local_11;

  std::make_shared<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>(param_1);
  uVar1 = AlibabaCloud::OSS::ServiceRequest::Flags(param_4);
  local_11 = (uVar1 & 1) != 0;
  uVar1 = AlibabaCloud::OSS::ServiceRequest::Flags(param_4);
  local_12 = (uVar1 & 2) != 0;
  pHVar2 = (HttpRequest *)
           std::
           __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_1);
  pfVar3 = (function *)AlibabaCloud::OSS::ServiceRequest::ResponseStreamFactory(param_4);
  AlibabaCloud::OSS::HttpRequest::setResponseStreamFactory(pHVar2,pfVar3);
  (**(code **)(*(int *)param_4 + 8))(amStack_f8,param_4);
  FUN_00187d9c(param_2,param_1,amStack_f8);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_f8);
  (**(code **)(*(int *)param_4 + 0x10))(asStack_e0,param_4);
  FUN_00188054(param_2,param_1,asStack_e0,local_11);
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_e0);
  if (local_12 == '\0') {
    FUN_001883cc(param_2,param_1,param_4);
    FUN_001888e0(param_2,param_1,param_3,param_4);
  }
  else {
    pHVar2 = (HttpRequest *)
             std::
             __shared_ptr_access<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_1);
    AlibabaCloud::OSS::ServiceRequest::Path_abi_cxx11_();
    AlibabaCloud::OSS::Url::Url(aUStack_d8,asStack_2c);
    AlibabaCloud::OSS::HttpRequest::setUrl(pHVar2,aUStack_d8);
    AlibabaCloud::OSS::Url::~Url(aUStack_d8);
    std::__cxx11::string::~string(asStack_2c);
  }
  FUN_00188bd0(param_2,param_1,param_4);
  return param_1;
}
