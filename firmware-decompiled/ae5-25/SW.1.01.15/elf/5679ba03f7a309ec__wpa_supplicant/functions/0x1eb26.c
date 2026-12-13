// 功能：功能未能确认。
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
