// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_001955f2、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018eca0
// 地址：0x18eca0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018eca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_114 [164];
  PutObjectResult aPStack_70 [100];
  map *local_c;

  FUN_00189188(auStack_114,param_2,param_3,3);
  iVar1 = FUN_0019334c(auStack_114);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_114);
    FUN_001955f2(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_114);
    local_c = (map *)FUN_001919aa(uVar2);
    AlibabaCloud::OSS::PutObjectResult::PutObjectResult(aPStack_70,local_c);
    FUN_001955b8(param_1,aPStack_70);
    AlibabaCloud::OSS::PutObjectResult::~PutObjectResult(aPStack_70);
  }
  FUN_00192780(auStack_114);
  return param_1;
}
