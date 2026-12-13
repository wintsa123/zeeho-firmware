// 功能：DeletedObject：设置 DeleteMarker。
// 名称：setDeleteMarker
// 地址：0x1e3e6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeletedObject::setDeleteMarker(bool) */

void __thiscall AlibabaCloud::OSS::DeletedObject::setDeleteMarker(DeletedObject *this,bool param_1)

{
  this[0x48] = (DeletedObject)param_1;
  return;
}
