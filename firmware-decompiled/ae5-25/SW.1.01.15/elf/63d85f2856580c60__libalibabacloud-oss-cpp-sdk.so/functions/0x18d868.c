// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00195d16、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018d868
// 地址：0x18d868
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018d868(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  map *pmVar3;
  shared_ptr *psVar4;
  undefined1 auStack_134 [164];
  CopyObjectResult aCStack_90 [132];

  FUN_00189188(auStack_134,param_2,param_3,3);
  iVar1 = FUN_0019334c(auStack_134);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_134);
    FUN_00195d16(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_134);
    pmVar3 = (map *)FUN_001919aa(uVar2);
    uVar2 = FUN_00193364(auStack_134);
    psVar4 = (shared_ptr *)FUN_00191992(uVar2);
    AlibabaCloud::OSS::CopyObjectResult::CopyObjectResult(aCStack_90,pmVar3,psVar4);
    FUN_00195cdc(param_1,aCStack_90);
    AlibabaCloud::OSS::CopyObjectResult::~CopyObjectResult(aCStack_90);
  }
  FUN_00192780(auStack_134);
  return param_1;
}
