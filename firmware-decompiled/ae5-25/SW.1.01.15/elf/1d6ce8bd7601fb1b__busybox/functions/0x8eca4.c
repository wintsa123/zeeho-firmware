// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0008eca4
// 地址：0x8eca4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008eca4(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (*param_1 != 0) {
    piVar2 = param_1;
    do {
      piVar2 = piVar2 + 1;
    } while (*piVar2 != 0);
    iVar1 = (int)piVar2 - (int)param_1 >> 2;
  }
  return iVar1;
}
