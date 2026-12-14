// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_001966ec、FUN_00193364，根据条件分支处理，返回处理结果。
// 名称：FUN_0018ed56
// 地址：0x18ed56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018ed56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  shared_ptr *psVar3;
  undefined1 auStack_130 [164];
  UploadPartCopyResult aUStack_8c [128];
  map *local_c;

  FUN_00189188(auStack_130,param_2,param_3,3);
  iVar1 = FUN_0019334c(auStack_130);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_130);
    FUN_001966ec(param_1,uVar2);
  }
  else {
    uVar2 = FUN_00193364(auStack_130);
    local_c = (map *)FUN_001919aa(uVar2);
    uVar2 = FUN_00193364(auStack_130);
    psVar3 = (shared_ptr *)FUN_00191992(uVar2);
    AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult(aUStack_8c,psVar3,local_c);
    FUN_001966b2(param_1,aUStack_8c);
    AlibabaCloud::OSS::UploadPartCopyResult::~UploadPartCopyResult(aUStack_8c);
  }
  FUN_00192780(auStack_130);
  return param_1;
}
