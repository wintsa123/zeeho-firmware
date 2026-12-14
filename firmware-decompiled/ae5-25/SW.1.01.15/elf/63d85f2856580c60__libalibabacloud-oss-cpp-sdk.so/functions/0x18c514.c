// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_00194f12、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018c514
// 地址：0x18c514
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018c514(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  map *pmVar3;
  undefined1 auStack_e4 [164];
  InitiateBucketWormResult aIStack_40 [56];

  FUN_00189188(auStack_e4,param_2,param_3,2);
  iVar1 = FUN_0019334c(auStack_e4);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_e4);
    FUN_00194f12(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_e4);
    pmVar3 = (map *)FUN_001919aa(uVar2);
    AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult(aIStack_40,pmVar3);
    FUN_00194ed8(param_1,aIStack_40);
    AlibabaCloud::OSS::InitiateBucketWormResult::~InitiateBucketWormResult(aIStack_40);
  }
  FUN_00192780(auStack_e4);
  return param_1;
}
