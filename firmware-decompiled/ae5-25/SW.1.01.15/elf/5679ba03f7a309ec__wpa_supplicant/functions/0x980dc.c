// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097d70，包含循环遍历，读写参数对象字段。
// 名称：FUN_000980dc
// 地址：0x980dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000980dc(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x34);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_00097d70(param_1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}
