// 功能：DeleteObjectVersionsRequest：添加 Object。
// 名称：addObject
// 地址：0x1e1f42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsRequest::addObject(AlibabaCloud::OSS::ObjectIdentifier
   const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsRequest::addObject
          (DeleteObjectVersionsRequest *this,ObjectIdentifier *param_1)

{
  std::
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
  push_back((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             *)(this + 0x90),param_1);
  return;
}
