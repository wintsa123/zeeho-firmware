// 功能：CreateSelectObjectMetaRequest：设置 OverWriteIfExists。
// 名称：setOverWriteIfExists
// 地址：0x1df0c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::setOverWriteIfExists(bool) */

void __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::setOverWriteIfExists
          (CreateSelectObjectMetaRequest *this,bool param_1)

{
  this[0x94] = (CreateSelectObjectMetaRequest)param_1;
  return;
}
