// 功能：功能未能确认。
// 名称：FUN_0001d90c
// 地址：0x1d90c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d90c(int param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0xc); (piVar1 != (int *)0x0 && (piVar1[1] != param_2));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
