// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b35ec、FUN_001b1e72、FUN_001b2346、FUN_001b2c74、FUN_001b1eca，读写参数对象字段。
// 名称：FUN_001b2cf2
// 地址：0x1b2cf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2cf2(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_001b35ec(param_1 + 0x10);
  FUN_001b1e72(auStack_c,uVar1);
  FUN_001b2346(auStack_14,auStack_c,param_1);
  FUN_001b2c74(param_1);
  FUN_001b1eca(auStack_14);
  FUN_001b1e8c(auStack_c);
  return;
}
