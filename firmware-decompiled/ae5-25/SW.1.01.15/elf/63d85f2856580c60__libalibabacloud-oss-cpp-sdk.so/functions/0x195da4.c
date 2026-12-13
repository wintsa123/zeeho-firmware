// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult 的调用。
// 名称：FUN_00195da4
// 地址：0x195da4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195da4(undefined1 *param_1,type *param_2)

{
  GetSymlinkResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetSymlinkResult>(param_2);
  AlibabaCloud::OSS::GetSymlinkResult::GetSymlinkResult((GetSymlinkResult *)(param_1 + 100),pGVar1);
  return param_1;
}
