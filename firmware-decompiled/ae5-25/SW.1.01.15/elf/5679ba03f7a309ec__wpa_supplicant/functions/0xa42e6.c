// 功能：功能未能确认。
// 名称：FUN_000a42e6
// 地址：0xa42e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a42e6(int param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x46c);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x46c)) {
      return 0;
    }
    if (*(ushort *)(piVar1 + 2) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}
