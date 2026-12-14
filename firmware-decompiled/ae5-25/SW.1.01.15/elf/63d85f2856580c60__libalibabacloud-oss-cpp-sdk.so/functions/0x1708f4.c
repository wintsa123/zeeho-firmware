// 功能：实现 PutObject：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PutObject、FUN_0017cf3a、PutObjectRequest::PutObjectRequest、FUN_0018cf36、PutObjectRequest::~PutObjectRequest，读写参数对象字段，返回处理结果。
// 名称：PutObject
// 地址：0x1708f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObject(std::__cxx11::string const&, std::__cxx11::string const&,
   std::shared_ptr<std::iostream > const&, AlibabaCloud::OSS::ObjectMetaData const&) const */

string * AlibabaCloud::OSS::OssClient::PutObject
                   (string *param_1,string *param_2,shared_ptr *param_3,ObjectMetaData *param_4)

{
  undefined4 uVar1;
  shared_ptr *in_stack_00000000;
  ObjectMetaData *in_stack_00000004;
  PutObjectRequest aPStack_d8 [204];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectRequest::PutObjectRequest
            (aPStack_d8,(string *)param_3,(string *)param_4,in_stack_00000000,in_stack_00000004);
  FUN_0018cf36(param_1,uVar1,aPStack_d8);
  PutObjectRequest::~PutObjectRequest(aPStack_d8);
  return param_1;
}
