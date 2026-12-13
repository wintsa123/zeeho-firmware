// 功能：功能未能确认；函数体调用了 FUN_0001c810。
// 名称：FUN_0001d956
// 地址：0x1d956
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d956(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)*(int *)(param_1 + 0xc);
  piVar3 = (int *)0x0;
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar2 = (int *)*piVar1;
    if (piVar1[1] == param_2) break;
    piVar3 = piVar1;
  }
  if (piVar3 == (int *)0x0) {
    *(int **)(param_1 + 0xc) = piVar2;
  }
  else {
    *piVar3 = (int)piVar2;
  }
  FUN_0001c810();
  return 0;
}
