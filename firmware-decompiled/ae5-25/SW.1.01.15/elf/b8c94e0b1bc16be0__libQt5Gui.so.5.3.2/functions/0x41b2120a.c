// 功能：功能未能确认；可见返回表达式 iVar2 - iVar3。
// 名称：FUN_41b2120a
// 地址：0x41b2120a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2120a(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_41b1dfc0(*param_1);
  iVar3 = *piVar1;
  if (param_2 + 1 < *(int *)(*(int *)*param_1 + 4)) {
    piVar1 = (int *)FUN_41b1dfc0();
    iVar2 = *piVar1;
  }
  else {
    iVar2 = *(int *)(((int *)*param_1)[0xd] + 4);
  }
  return iVar2 - iVar3;
}
