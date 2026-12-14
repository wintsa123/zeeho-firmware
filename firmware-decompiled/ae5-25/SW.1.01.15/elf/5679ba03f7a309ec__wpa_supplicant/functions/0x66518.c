// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000256e6，操作全局量 LAB_000664b8_1，包含循环遍历，读写参数对象字段。
// 名称：FUN_00066518
// 地址：0x66518
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066518(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x178); piVar1 != (int *)(param_1 + 0x178);
      piVar1 = (int *)*piVar1) {
    piVar1[7] = piVar1[7] & 0xffffffbf;
  }
  *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) | 1;
  FUN_000256e6(0,0,&LAB_000664b8_1,param_1,0,param_2,param_3);
  return;
}
