// 功能：功能未能确认；可见对 DeleteObjectVersionsRequest::DeleteObjectVersionsRequest、DeleteObjectVersionsRequest::setObjects 的调用。
// 名称：DeleteObjectVersions
// 地址：0x170af6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteObjectVersions(std::__cxx11::string,
   std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > const&) const */

undefined4
AlibabaCloud::OSS::OssClient::DeleteObjectVersions
          (undefined4 param_1,int param_2,string *param_3,vector *param_4)

{
  undefined4 uVar1;
  DeleteObjectVersionsRequest aDStack_a8 [160];

  DeleteObjectVersionsRequest::DeleteObjectVersionsRequest(aDStack_a8,param_3);
  DeleteObjectVersionsRequest::setObjects(aDStack_a8,param_4);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018d240(param_1,uVar1,aDStack_a8);
  DeleteObjectVersionsRequest::~DeleteObjectVersionsRequest(aDStack_a8);
  return param_1;
}
