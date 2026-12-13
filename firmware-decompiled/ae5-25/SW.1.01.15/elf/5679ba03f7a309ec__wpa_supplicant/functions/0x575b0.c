// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7c 处的操作。
// 名称：FUN_000575b0
// 地址：0x575b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000575b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  FUN_0005750c(param_1,0,0,param_4,param_4);
  FUN_00055594(param_1);
  piVar1 = *(int **)(param_1 + 0x14);
  piVar4 = (int *)*piVar1;
  while (piVar1 != (int *)(param_1 + 0x14)) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_00054b08(param_1);
    piVar1 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  FUN_0005d074(param_1);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0005e294(param_1);
  FUN_0005e248(param_1);
  *(undefined2 *)(param_1 + 0x7f8) = 0;
  return;
}
