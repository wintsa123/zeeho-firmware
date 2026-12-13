// 功能：功能未能确认。
// 名称：FUN_000a0ee6
// 地址：0xa0ee6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000a0ee6(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;

  uVar1 = 0;
  piVar2 = *(int **)(param_1 + 0x45c);
  while( true ) {
    if (*(ushort *)(param_1 + 0x460) <= uVar1) {
      return (int *)0x0;
    }
    if (((*piVar2 == param_2) && (piVar2[1] != 0)) && (piVar2[2] != 0)) break;
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x67;
  }
  return piVar2;
}
