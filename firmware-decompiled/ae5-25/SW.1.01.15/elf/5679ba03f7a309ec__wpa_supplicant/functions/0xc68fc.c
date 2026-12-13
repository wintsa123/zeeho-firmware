// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。
// 名称：FUN_000c68fc
// 地址：0xc68fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c68fc(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1[2];
  if (param_2 != 0) {
    iVar1 = *param_1;
    piVar2 = (int *)param_1[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0;
    param_1[1] = 0;
  }
  iVar1 = *(int *)(iVar3 + 0x10);
  if ((iVar1 != 0) && (*(int **)(iVar1 + 0x18) == param_1)) {
    FUN_000cac20();
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  FUN_00020f40(param_1[8]);
  FUN_00020f40(param_1[9]);
  FUN_00020f40(param_1[10]);
  free(param_1);
  return;
}
