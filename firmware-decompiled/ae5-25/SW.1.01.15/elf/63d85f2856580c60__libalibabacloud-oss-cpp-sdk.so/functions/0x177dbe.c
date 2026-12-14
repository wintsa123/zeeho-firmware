// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017854e、FUN_00176222、FUN_00176988、FUN_00177d40、FUN_0017627a，读写参数对象字段。
// 名称：FUN_00177dbe
// 地址：0x177dbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177dbe(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0017854e(param_1 + 0xc);
  FUN_00176222(auStack_c,uVar1);
  FUN_00176988(auStack_14,auStack_c,param_1);
  FUN_00177d40(param_1);
  FUN_0017627a(auStack_14);
  FUN_0017623c(auStack_c);
  return;
}
