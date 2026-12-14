// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObject、GetObjectRequest::GetObjectRequest、shared_ptr、FUN_001aec18、ServiceRequest::setResponseStreamFactory，返回处理结果。
// 名称：GetObject
// 地址：0x1acf0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::GetObject(std::__cxx11::string const&,
   std::__cxx11::string const&, std::shared_ptr<std::iostream > const&) const */

string * AlibabaCloud::OSS::OssEncryptionClient::GetObject
                   (string *param_1,string *param_2,shared_ptr *param_3)

{
  string *in_r3;
  shared_ptr *in_stack_00000000;
  GetObjectRequest aGStack_170 [328];
  function afStack_28 [16];
  shared_ptr<std::iostream> asStack_18 [12];

  GetObjectRequest::GetObjectRequest(aGStack_170,(string *)param_3,in_r3);
  std::shared_ptr<std::iostream>::shared_ptr(asStack_18,in_stack_00000000);
  FUN_001aec18(afStack_28,asStack_18);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)aGStack_170,afStack_28);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_28);
  FUN_001aced4(asStack_18);
  GetObject((GetObjectRequest *)param_1);
  GetObjectRequest::~GetObjectRequest(aGStack_170);
  return param_1;
}
