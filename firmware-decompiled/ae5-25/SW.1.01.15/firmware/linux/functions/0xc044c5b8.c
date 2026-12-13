// 功能：功能未能确认；可见将 1 写入 piVar1 偏移 1 处的操作。
// 名称：timer_list_next
// 地址：0xc044c5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * timer_list_next(int param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *param_3;
  piVar1 = *(int **)(param_1 + 0x48);
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  iVar3 = *piVar1;
  *piVar1 = iVar3 + 1;
  if (0 < iVar3 + 1) {
    if ((char)piVar1[1] == '\0') {
      *piVar1 = -1;
      *(undefined1 *)(piVar1 + 1) = 1;
      return piVar1;
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
