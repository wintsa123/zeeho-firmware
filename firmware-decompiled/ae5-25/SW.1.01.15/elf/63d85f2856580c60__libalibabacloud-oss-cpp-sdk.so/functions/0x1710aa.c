// 功能：实现 GetObjectByUrl：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObjectByUrl、GetObjectByUrlRequest::GetObjectByUrlRequest、std::__cxx11::string::string、FUN_00172a68、ServiceRequest::setResponseStreamFactory，读写参数对象字段，返回处理结果。
// 名称：GetObjectByUrl
// 地址：0x1710aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectByUrl(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::GetObjectByUrl(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  GetObjectByUrlRequest aGStack_a4 [116];
  function afStack_30 [16];
  string asStack_20 [24];

  GetObjectByUrlRequest::GetObjectByUrlRequest(aGStack_a4,in_r2);
  std::__cxx11::string::string(asStack_20,in_r3);
  FUN_00172a68(afStack_30,asStack_20);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)aGStack_a4,afStack_30);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_30);
  FUN_00171070(asStack_20);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018e874(param_1,uVar1,aGStack_a4);
  GetObjectByUrlRequest::~GetObjectByUrlRequest(aGStack_a4);
  return param_1;
}
