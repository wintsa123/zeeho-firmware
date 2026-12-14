// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a181c、FUN_001a1402、FUN_001a1834，读写参数对象字段。
// 名称：FUN_001a174a
// 地址：0x1a174a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a174a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001a181c(param_1 + 0x10);
  uVar2 = FUN_001a1402(param_1);
  FUN_001a1834(uVar1,uVar2);
  return;
}
