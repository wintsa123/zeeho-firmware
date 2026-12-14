// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2514、FUN_001a218a、FUN_001a252c，读写参数对象字段。
// 名称：FUN_001a2442
// 地址：0x1a2442
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a2442(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001a2514(param_1 + 0xc);
  uVar2 = FUN_001a218a(param_1);
  FUN_001a252c(uVar1,uVar2);
  return;
}
