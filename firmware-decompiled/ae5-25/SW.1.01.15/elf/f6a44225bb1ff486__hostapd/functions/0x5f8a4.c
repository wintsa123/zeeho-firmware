// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0005f8a4
// 地址：0x5f8a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0005f8a4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_0005bf58(param_2);
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 0;
      iVar2 = FUN_0005f3fc(param_1);
      iVar3 = *(int *)(param_1 + 4);
      *piVar1 = iVar3;
      piVar1[1] = param_1 + 4;
      piVar1[2] = iVar2;
      *(int **)(iVar3 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
    }
  }
  return piVar1;
}
