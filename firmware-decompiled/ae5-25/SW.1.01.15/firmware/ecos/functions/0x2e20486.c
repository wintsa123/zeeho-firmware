// 功能：功能未能确认；可见将 0 写入 param_2 偏移 6 处的操作。
// 名称：FUN_ram_02e20486
// 地址：0x2e20486
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e20486(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_2 + 8);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[3];
    if ((*piVar2 != 0) && (*param_1 != 0)) {
      FUN_ram_02e46ab6();
    }
    iVar1 = *param_1;
    *piVar2 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e46ab6(iVar1,piVar2);
    }
    piVar2 = piVar3;
  }
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}
