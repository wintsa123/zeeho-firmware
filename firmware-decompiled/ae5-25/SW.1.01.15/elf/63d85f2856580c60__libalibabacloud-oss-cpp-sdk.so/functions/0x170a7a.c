// 功能：功能未能确认；可见对 DeleteObjectsRequest::DeleteObjectsRequest、DeleteObjectsRequest::setKeyList 的调用。
// 名称：DeleteObjects
// 地址：0x170a7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteObjects(std::__cxx11::string,
   std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&) const */

undefined4
AlibabaCloud::OSS::OssClient::DeleteObjects
          (undefined4 param_1,int param_2,string *param_3,list *param_4)

{
  undefined4 uVar1;
  DeleteObjectsRequest aDStack_a8 [160];

  DeleteObjectsRequest::DeleteObjectsRequest(aDStack_a8,param_3);
  DeleteObjectsRequest::setKeyList(aDStack_a8,param_4);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018d084(param_1,uVar1,aDStack_a8);
  DeleteObjectsRequest::~DeleteObjectsRequest(aDStack_a8);
  return param_1;
}
