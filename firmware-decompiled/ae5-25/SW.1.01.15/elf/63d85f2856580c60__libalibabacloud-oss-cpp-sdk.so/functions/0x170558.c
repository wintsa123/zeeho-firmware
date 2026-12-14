// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObject、FUN_0017cf3a、GetObjectRequest::GetObjectRequest、FUN_0018ce54、GetObjectRequest::~GetObjectRequest，读写参数对象字段，返回处理结果。
// 名称：GetObject
// 地址：0x170558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObject(std::__cxx11::string const&, std::__cxx11::string const&)
   const */

string * AlibabaCloud::OSS::OssClient::GetObject(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  GetObjectRequest aGStack_158 [332];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  GetObjectRequest::GetObjectRequest(aGStack_158,in_r2,in_r3);
  FUN_0018ce54(param_1,uVar1,aGStack_158);
  GetObjectRequest::~GetObjectRequest(aGStack_158);
  return param_1;
}
