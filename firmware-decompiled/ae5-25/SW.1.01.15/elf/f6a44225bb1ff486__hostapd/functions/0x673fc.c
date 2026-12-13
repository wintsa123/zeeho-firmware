// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xec 处的操作。
// 名称：FUN_000673fc
// 地址：0x673fc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_000673fc(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_000342d6(0x100);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0005f3fc(param_1);
    piVar1[3] = 1;
    piVar1[2] = iVar2;
    piVar1[5] = *param_3;
    iVar2 = param_3[1];
    piVar1[0x28] = 1;
    piVar1[10] = param_4;
    *(short *)(piVar1 + 6) = (short)iVar2;
    piVar1[0x3c] = *(int *)(*(int *)(param_2 + 8) + 0xf0);
    piVar1[0x2b] = *(int *)(param_2 + 0xec);
    *(undefined4 *)(param_2 + 0xec) = 0;
    iVar2 = FUN_00063a98(piVar1);
    if (iVar2 < 0) {
      FUN_0005bcb0(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      FUN_00066b6c(param_2);
      iVar2 = *(int *)(param_1 + 4);
      *piVar1 = iVar2;
      piVar1[1] = param_1 + 4;
      *(int **)(iVar2 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
    }
  }
  return piVar1;
}
