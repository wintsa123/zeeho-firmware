// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001784b8、FUN_00176666、FUN_00176ca6、FUN_001779d4、FUN_001766be，读写参数对象字段。
// 名称：FUN_00177a52
// 地址：0x177a52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177a52(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001784b8(param_1 + 0x10);
  FUN_00176666(auStack_c,uVar1);
  FUN_00176ca6(auStack_14,auStack_c,param_1);
  FUN_001779d4(param_1);
  FUN_001766be(auStack_14);
  FUN_00176680(auStack_c);
  return;
}
