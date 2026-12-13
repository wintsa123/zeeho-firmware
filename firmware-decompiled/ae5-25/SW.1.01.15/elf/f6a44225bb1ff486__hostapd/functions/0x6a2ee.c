// 功能：功能未能确认。
// 名称：FUN_0006a2ee
// 地址：0x6a2ee
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0006a2ee(int param_1,int param_2)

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
