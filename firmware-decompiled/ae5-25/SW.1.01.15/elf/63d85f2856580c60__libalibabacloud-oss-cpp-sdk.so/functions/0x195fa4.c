// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult 的调用。
// 名称：FUN_00195fa4
// 地址：0x195fa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195fa4(undefined1 *param_1,type *param_2)

{
  SetObjectAclResult *pSVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pSVar1 = std::forward<AlibabaCloud::OSS::SetObjectAclResult>(param_2);
  AlibabaCloud::OSS::SetObjectAclResult::SetObjectAclResult
            ((SetObjectAclResult *)(param_1 + 100),pSVar1);
  return param_1;
}
