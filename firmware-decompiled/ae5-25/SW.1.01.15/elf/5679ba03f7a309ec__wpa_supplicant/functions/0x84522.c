// 功能：功能未能确认；函数体调用了 FUN_0008451a。
// 名称：FUN_00084522
// 地址：0x84522
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00084522(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_0008451a();
  if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x108), piVar2 != (int *)0x0)) {
    while( true ) {
      if ((*piVar2 == 0) && (piVar2[1] == 0)) {
        return 0;
      }
      if ((param_2 == *piVar2) && (param_3 == piVar2[1])) break;
      piVar2 = piVar2 + 2;
    }
  }
  return 1;
}
