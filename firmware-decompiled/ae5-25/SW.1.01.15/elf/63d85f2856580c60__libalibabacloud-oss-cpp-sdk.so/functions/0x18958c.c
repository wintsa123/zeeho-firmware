// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00189188、FUN_0019334c、FUN_001934f2、FUN_001935f6、memset，根据条件分支处理，返回处理结果。
// 名称：FUN_0018958c
// 地址：0x18958c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018958c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_158 [164];
  Bucket aBStack_b4 [172];

  FUN_00189188(auStack_158,param_2,param_3,3);
  iVar1 = FUN_0019334c(auStack_158);
  if (iVar1 == 0) {
    uVar2 = FUN_001934f2(auStack_158);
    FUN_001935f6(param_1,uVar2);
  }
  else {
    memset(aBStack_b4,0,0xac);
    AlibabaCloud::OSS::Bucket::Bucket(aBStack_b4);
    FUN_001935bc(param_1,aBStack_b4);
    AlibabaCloud::OSS::Bucket::~Bucket(aBStack_b4);
  }
  FUN_00192780(auStack_158);
  return param_1;
}
