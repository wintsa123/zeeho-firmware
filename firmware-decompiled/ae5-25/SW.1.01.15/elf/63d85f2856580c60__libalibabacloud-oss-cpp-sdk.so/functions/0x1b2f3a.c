// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3650、FUN_001b1b9a、FUN_001b2132、FUN_001b2ebc、FUN_001b1bf2，读写参数对象字段。
// 名称：FUN_001b2f3a
// 地址：0x1b2f3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2f3a(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001b3650(param_1 + 0xc);
  FUN_001b1b9a(auStack_c,uVar1);
  FUN_001b2132(auStack_14,auStack_c,param_1);
  FUN_001b2ebc(param_1);
  FUN_001b1bf2(auStack_14);
  FUN_001b1bb4(auStack_c);
  return;
}
