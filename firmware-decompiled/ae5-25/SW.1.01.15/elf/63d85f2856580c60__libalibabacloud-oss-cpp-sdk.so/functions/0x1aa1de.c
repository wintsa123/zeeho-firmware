// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aa3b0、FUN_001a9aa6、FUN_001a9dde、FUN_001aa158、FUN_001a9afe，读写参数对象字段。
// 名称：FUN_001aa1de
// 地址：0x1aa1de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aa1de(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001aa3b0(param_1 + 0x10);
  FUN_001a9aa6(auStack_c,uVar1);
  FUN_001a9dde(auStack_14,auStack_c,param_1);
  FUN_001aa158(param_1);
  FUN_001a9afe(auStack_14);
  FUN_001a9ac0(auStack_c);
  return;
}
