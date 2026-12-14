// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObject、GetObjectRequest::GetObjectRequest、shared_ptr、FUN_001729c2、ServiceRequest::setResponseStreamFactory，读写参数对象字段，返回处理结果。
// 名称：GetObject
// 地址：0x17061e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObject(std::__cxx11::string const&, std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&) const */

string * AlibabaCloud::OSS::OssClient::GetObject
                   (string *param_1,string *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  string *in_r3;
  shared_ptr *in_stack_00000000;
  GetObjectRequest aGStack_170 [328];
  function afStack_28 [16];
  shared_ptr<std::iostream> asStack_18 [12];

  GetObjectRequest::GetObjectRequest(aGStack_170,(string *)param_3,in_r3);
  std::shared_ptr<std::iostream>::shared_ptr(asStack_18,in_stack_00000000);
  FUN_001729c2(afStack_28,asStack_18);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)aGStack_170,afStack_28);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_28);
  FUN_001705e4(asStack_18);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018ce54(param_1,uVar1,aGStack_170);
  GetObjectRequest::~GetObjectRequest(aGStack_170);
  return param_1;
}
