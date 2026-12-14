// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x180。
// 名称：FUN_0001eb26
// 地址：0x1eb26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001eb26(int param_1,uint param_2,uint param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x180);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x180)) {
      return 0;
    }
    if ((param_2 <= (uint)piVar1[2]) && ((uint)piVar1[2] <= param_3)) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)(piVar1 + -2);
}
