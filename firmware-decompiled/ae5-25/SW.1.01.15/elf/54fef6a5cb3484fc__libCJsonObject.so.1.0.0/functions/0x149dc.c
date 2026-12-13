// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000149dc
// 地址：0x149dc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000149dc(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_2;
      return;
    }
    do {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    *piVar2 = param_2;
    *(int **)(param_2 + 4) = piVar2;
  }
  return;
}
