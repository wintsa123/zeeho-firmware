// 功能：功能未能确认；可见对 AlibabaCloud::OSS::Part::PartNumber 的调用。
// 名称：FUN_002144ae
// 地址：0x2144ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_002144ae(undefined4 param_1,Part *param_2,Part *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = AlibabaCloud::OSS::Part::PartNumber(param_2);
  iVar2 = AlibabaCloud::OSS::Part::PartNumber(param_3);
  return iVar1 < iVar2;
}
