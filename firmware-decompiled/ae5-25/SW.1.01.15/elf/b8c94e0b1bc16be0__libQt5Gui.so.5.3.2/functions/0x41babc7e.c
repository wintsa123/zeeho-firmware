// 功能：功能未能确认；可见返回表达式 piVar1 + 3。
// 名称：FUN_41babc7e
// 地址：0x41babc7e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41babc7e(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 4);
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 < iVar4) {
    piVar1 = (int *)(iVar2 * 0x2c + iVar3);
    *(int *)(iVar3 + 8) = iVar2 + 1;
  }
  else {
    piVar1 = malloc((iVar4 + -1) * 0x2c + 0x38);
    *param_1 = (int)piVar1;
    *piVar1 = iVar3;
    piVar1[1] = iVar4;
    piVar1[2] = 1;
  }
  return piVar1 + 3;
}
