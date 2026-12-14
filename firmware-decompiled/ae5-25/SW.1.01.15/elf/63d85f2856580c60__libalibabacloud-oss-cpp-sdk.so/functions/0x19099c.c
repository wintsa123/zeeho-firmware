// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00193690、AlibabaCloud::OSS::VoidResult::VoidResult，根据条件分支处理，返回处理结果。
// 名称：FUN_0019099c
// 地址：0x19099c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019099c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  type *ptVar4;
  VoidResult aVStack_cc [8];
  string asStack_c4 [24];
  undefined1 auStack_ac [164];

  FUN_00189188(auStack_ac,param_2,param_3,4);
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
