// 功能：功能未能确认；可见调用方 AlibabaCloud::OSS::OssClient::PutObjectCallable。
// 名称：FUN_00172d80
// 地址：0x172d80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00172d80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  FUN_0017f2f0(auStack_c);
  uVar1 = FUN_001738d4(param_2);
  FUN_001738ea(param_1,auStack_c,uVar1);
  FUN_0017f308(auStack_c);
  return param_1;
}
