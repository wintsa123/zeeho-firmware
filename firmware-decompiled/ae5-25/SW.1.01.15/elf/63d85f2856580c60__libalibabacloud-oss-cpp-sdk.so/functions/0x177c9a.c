// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017851c、FUN_0017638e、FUN_00176a92、FUN_00177c1c、FUN_001763e6，读写参数对象字段。
// 名称：FUN_00177c9a
// 地址：0x177c9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177c9a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0017851c(param_1 + 0x10);
  FUN_0017638e(auStack_c,uVar1);
  FUN_00176a92(auStack_14,auStack_c,param_1);
  FUN_00177c1c(param_1);
  FUN_001763e6(auStack_14);
  FUN_001763a8(auStack_c);
  return;
}
