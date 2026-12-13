// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02e69aca
// 地址：0x2e69aca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69aca(int param_1)

{
  int *piVar1;
  int *piVar2;

  while (piVar1 = *(int **)(param_1 + 4), piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == piVar1) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      piVar2[1] = piVar1[1];
      *(int **)piVar1[1] = piVar2;
      piVar1[1] = (int)piVar1;
      *piVar1 = (int)piVar1;
      *(int **)(param_1 + 4) = piVar2;
    }
  }
  return;
}
