// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023424，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023498
// 地址：0x23498
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023498(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x60);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2c)) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  FUN_00023424(*(undefined4 *)(param_1 + 0xd4),0);
  return;
}
