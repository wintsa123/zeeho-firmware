// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017851c、FUN_001764de、FUN_00178534，读写参数对象字段。
// 名称：FUN_00177c6e
// 地址：0x177c6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00177c6e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0017851c(param_1 + 0x10);
  uVar2 = FUN_001764de(param_1);
  FUN_00178534(uVar1,uVar2);
  return;
}
