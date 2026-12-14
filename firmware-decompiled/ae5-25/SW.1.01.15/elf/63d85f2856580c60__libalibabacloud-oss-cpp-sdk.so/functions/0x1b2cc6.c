// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b35ec、FUN_001b1fc2、FUN_001b3604，读写参数对象字段。
// 名称：FUN_001b2cc6
// 地址：0x1b2cc6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b2cc6(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001b35ec(param_1 + 0x10);
  uVar2 = FUN_001b1fc2(param_1);
  FUN_001b3604(uVar1,uVar2);
  return;
}
