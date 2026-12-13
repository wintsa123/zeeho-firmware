// 功能：功能未能确认；可见对 CopyObjectRequest::CopyObjectRequest、CopyObjectRequest::setCopySource 的调用。
// 名称：ModifyObjectMeta
// 地址：0x1726da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ModifyObjectMeta(std::__cxx11::string const&, std::__cxx11::string
   const&, AlibabaCloud::OSS::ObjectMetaData const&) */

string * AlibabaCloud::OSS::OssClient::ModifyObjectMeta
                   (string *param_1,string *param_2,ObjectMetaData *param_3)

{
  undefined4 uVar1;
  string *in_r3;
  ObjectMetaData *in_stack_00000000;
  CopyObjectRequest aCStack_fc [240];
  undefined4 local_c;

  CopyObjectRequest::CopyObjectRequest(aCStack_fc,(string *)param_3,in_r3,in_stack_00000000);
  CopyObjectRequest::setCopySource(aCStack_fc,(string *)param_3,in_r3);
  local_c = 1;
  CopyObjectRequest::setMetadataDirective(aCStack_fc,(CopyActionList *)&local_c);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018d868(param_1,uVar1,aCStack_fc);
  CopyObjectRequest::~CopyObjectRequest(aCStack_fc);
  return param_1;
}
