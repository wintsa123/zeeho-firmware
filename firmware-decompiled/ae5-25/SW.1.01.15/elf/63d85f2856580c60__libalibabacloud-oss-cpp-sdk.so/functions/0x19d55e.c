// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019d762、FUN_0019b142、FUN_0019b948、FUN_0019d4d8、FUN_0019b19a，读写参数对象字段。
// 名称：FUN_0019d55e
// 地址：0x19d55e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019d55e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [4];

  uVar1 = FUN_0019d762(param_1 + 0xc);
  FUN_0019b142(auStack_c,uVar1);
  FUN_0019b948(auStack_14,auStack_c,param_1);
  FUN_0019d4d8(param_1);
  FUN_0019b19a(auStack_14);
  FUN_0019b15c(auStack_c);
  return;
}
