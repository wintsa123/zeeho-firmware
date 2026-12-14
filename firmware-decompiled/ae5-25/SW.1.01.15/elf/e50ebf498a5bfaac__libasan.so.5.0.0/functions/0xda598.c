// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000da378、FUN_000e3a54，操作全局量 DAT_0015eb28，包含循环遍历，读写参数对象字段。
// 名称：FUN_000da598
// 地址：0xda598
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da598(int param_1)

{
  int *piVar1;
  int *piVar2;

  FUN_000e39e4(&DAT_0015eb28);
  piVar2 = (int *)0x15eb54;
  piVar1 = (int *)(param_1 + -4);
  do {
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
    *piVar2 = *piVar2 + *piVar1;
  } while (piVar2 != (int *)0x15ec64);
  FUN_000da378(param_1);
  FUN_000e3a54(&DAT_0015eb28);
  return;
}
