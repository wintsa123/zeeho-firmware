// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aa3b0、FUN_001a9c56、FUN_001aa3c8，读写参数对象字段。
// 名称：FUN_001aa1b2
// 地址：0x1aa1b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aa1b2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001aa3b0(param_1 + 0x10);
  uVar2 = FUN_001a9c56(param_1);
  FUN_001aa3c8(uVar1,uVar2);
  return;
}
