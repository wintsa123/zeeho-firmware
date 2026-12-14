// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObject、GetObjectRequest::GetObjectRequest、std::__cxx11::string::string、FUN_00172a14、ServiceRequest::setResponseStreamFactory，读写参数对象字段，返回处理结果。
// 名称：GetObject
// 地址：0x170740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObject(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssClient::GetObject(string *param_1,string *param_2,string *param_3)

{
  undefined4 uVar1;
  string *in_r3;
  string *in_stack_00000000;
  GetObjectRequest aGStack_180 [328];
  function afStack_38 [16];
  string asStack_28 [28];

  GetObjectRequest::GetObjectRequest(aGStack_180,param_3,in_r3);
  std::__cxx11::string::string(asStack_28,in_stack_00000000);
  FUN_00172a14(afStack_38,asStack_28);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)aGStack_180,afStack_38);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_38);
  FUN_00170706(asStack_28);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018ce54(param_1,uVar1,aGStack_180);
  GetObjectRequest::~GetObjectRequest(aGStack_180);
  return param_1;
}
