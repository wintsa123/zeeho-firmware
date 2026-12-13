// 功能：构造 GetObjectAclResult 对象。
// 名称：GetObjectAclResult
// 地址：0x195a6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult(AlibabaCloud::OSS::GetObjectAclResult&&)
    */

GetObjectAclResult * __thiscall
AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult
          (GetObjectAclResult *this,GetObjectAclResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__GetObjectAclResult_00272b5c;
  Owner::Owner((Owner *)(this + 0x38),(Owner *)(param_1 + 0x38));
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  return this;
}
