// 功能：功能未能确认；可见对 AlibabaCloud::OSS::VoidResult::VoidResult、VoidResult 的调用。
// 名称：FUN_0019015c
// 地址：0x19015c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019015c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  type *ptVar4;
  VoidResult aVStack_cc [8];
  string asStack_c4 [24];
  undefined1 auStack_ac [164];

  FUN_00189188(auStack_ac,param_2,param_3,2);
  iVar1 = FUN_0019334c(auStack_ac);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_ac);
    FUN_00193690(param_1,uVar2);
  }
  else {
    AlibabaCloud::OSS::VoidResult::VoidResult(aVStack_cc);
    uVar2 = FUN_00193364(auStack_ac);
    psVar3 = (string *)FUN_0019197a(uVar2);
    std::__cxx11::string::operator=(asStack_c4,psVar3);
    ptVar4 = std::move<AlibabaCloud::OSS::VoidResult&>(aVStack_cc);
    FUN_00196e24(param_1,ptVar4);
    AlibabaCloud::OSS::VoidResult::~VoidResult(aVStack_cc);
  }
  FUN_00192780(auStack_ac);
  return param_1;
}
