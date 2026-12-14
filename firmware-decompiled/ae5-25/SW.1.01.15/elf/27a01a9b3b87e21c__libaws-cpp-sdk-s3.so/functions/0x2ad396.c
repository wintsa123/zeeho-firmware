// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ad940、FUN_002aaa32、FUN_002aae5e、FUN_002ad318、FUN_002aaa8a，读写参数对象字段。
// 名称：FUN_002ad396
// 地址：0x2ad396
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ad396(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_002ad940(param_1 + 0x10);
  FUN_002aaa32(auStack_c,uVar1);
  FUN_002aae5e(auStack_14,auStack_c,param_1);
  FUN_002ad318(param_1);
  FUN_002aaa8a(auStack_14);
  FUN_002aaa4c(auStack_c);
  return;
}
