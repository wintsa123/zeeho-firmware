// 功能：功能未能确认。
// 名称：FUN_0001eb0a
// 地址：0x1eb0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001eb0a(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x178);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x178)) {
      return 0;
    }
    if (piVar1[4] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}
