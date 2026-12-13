// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssError::OssError 的调用。
// 名称：FUN_001932fa
// 地址：0x1932fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001932fa(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  uVar1 = FUN_00197d76(param_2);
  FUN_00192718(param_1 + 100,uVar1);
  return param_1;
}
