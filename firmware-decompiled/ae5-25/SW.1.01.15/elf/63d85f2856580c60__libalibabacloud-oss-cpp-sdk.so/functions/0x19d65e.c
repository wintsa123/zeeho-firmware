// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019d794、FUN_0019b126、FUN_0019d7ac，读写参数对象字段。
// 名称：FUN_0019d65e
// 地址：0x19d65e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0019d65e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0019d794(param_1 + 0xc);
  uVar2 = FUN_0019b126(param_1);
  FUN_0019d7ac(uVar1,uVar2);
  return;
}
