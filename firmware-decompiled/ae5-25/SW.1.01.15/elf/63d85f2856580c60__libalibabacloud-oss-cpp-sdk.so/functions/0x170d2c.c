// 功能：实现 RestoreObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::RestoreObject、FUN_0017cf3a、RestoreObjectRequest::RestoreObjectRequest、FUN_0018d9e0、RestoreObjectRequest::~RestoreObjectRequest，读写参数对象字段，返回处理结果。
// 名称：RestoreObject
// 地址：0x170d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::RestoreObject(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::RestoreObject(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  RestoreObjectRequest aRStack_ac [160];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  RestoreObjectRequest::RestoreObjectRequest(aRStack_ac,in_r2,in_r3);
  FUN_0018d9e0(param_1,uVar1,aRStack_ac);
  RestoreObjectRequest::~RestoreObjectRequest(aRStack_ac);
  return param_1;
}
