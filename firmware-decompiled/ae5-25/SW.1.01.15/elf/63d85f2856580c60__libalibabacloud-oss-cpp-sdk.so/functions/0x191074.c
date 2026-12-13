// 功能：功能未能确认；可见调用方 AlibabaCloud::OSS::OssClient::EnableRequest。
// 名称：FUN_00191074
// 地址：0x191074
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00191074(undefined4 param_1)

{
  bool bVar1;
  int iVar2;

  FUN_001a04e2(param_1);
  iVar2 = FUN_00225d3c();
  if ((iVar2 == 0) || (iVar2 = FUN_00225d24(), iVar2 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_00225bd0(5,DAT_0027c084,"client(%p) EnableRequest",param_1);
  }
  return;
}
