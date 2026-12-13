// 功能：功能未能确认；可见对 DeletedObject 的调用。
// 名称：_Destroy<AlibabaCloud::OSS::DeletedObject>
// 地址：0x19b65e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::DeletedObject>(AlibabaCloud::OSS::DeletedObject*) */

void std::_Destroy<AlibabaCloud::OSS::DeletedObject>(DeletedObject *param_1)

{
  AlibabaCloud::OSS::DeletedObject::~DeletedObject(param_1);
  return;
}
