// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4ddc、FUN_001bc180、FUN_001bc474、FUN_001bc45c、FUN_001bc242，根据条件分支处理，返回处理结果。
// 名称：FUN_001bba4e
// 地址：0x1bba4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bba4e(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [12];

  uVar1 = FUN_001c4ddc(param_1);
  FUN_001bc180(auStack_18,uVar1);
  iVar2 = FUN_001bc474(auStack_18);
  if (iVar2 == 0) {
    uVar1 = FUN_001bc45c(auStack_18);
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_001bc242(auStack_18);
  return uVar1;
}
