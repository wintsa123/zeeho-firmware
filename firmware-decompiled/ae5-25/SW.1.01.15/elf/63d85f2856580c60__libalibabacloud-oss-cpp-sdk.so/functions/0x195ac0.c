// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult 的调用。
// 名称：FUN_00195ac0
// 地址：0x195ac0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195ac0(undefined1 *param_1,type *param_2)

{
  GetObjectAclResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetObjectAclResult>(param_2);
  AlibabaCloud::OSS::GetObjectAclResult::GetObjectAclResult
            ((GetObjectAclResult *)(param_1 + 100),pGVar1);
  return param_1;
}
