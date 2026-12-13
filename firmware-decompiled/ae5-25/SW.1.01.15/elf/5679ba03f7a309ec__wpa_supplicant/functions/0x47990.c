// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_00047990
// 地址：0x47990
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00047990(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  FUN_000204c8(2,"AUTH: for_each_sta");
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if ((piVar2[0x1b] != 0) && (iVar1 = (*param_2)(piVar2[0x1b],param_3), iVar1 != 0)) break;
    piVar2 = (int *)*piVar2;
  }
  return 1;
}
