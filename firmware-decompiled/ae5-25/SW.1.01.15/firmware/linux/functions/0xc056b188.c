// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FindMdlMap
// 地址：0xc056b188
// 组件：Linux
// 反编译器：Ghidra 12.2

void FindMdlMap(int param_1,int param_2)

{
  int *piVar1;

  if (param_1 != 0) {
    for (piVar1 = *(int **)(param_1 + 0x20); (piVar1 != (int *)0x0 && (*piVar1 != param_2));
        piVar1 = (int *)piVar1[4]) {
    }
  }
  return;
}
