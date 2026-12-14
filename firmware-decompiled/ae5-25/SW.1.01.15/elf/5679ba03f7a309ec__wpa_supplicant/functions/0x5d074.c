// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005cf7c，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005d074
// 地址：0x5d074
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005d074(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x4a8);
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0005cf7c();
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}
