// 功能：功能未能确认。
// 名称：FUN_41934ff8
// 地址：0x41934ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41934ff8(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  iVar3 = param_2[1];
  iVar2 = param_2[2];
  sVar1 = *(short *)((int)param_2 + 10);
  *param_1 = iVar4;
  param_1[1] = iVar3;
  param_1[2] = iVar4 + (short)iVar2 + -1;
  param_1[3] = iVar3 + sVar1 + -1;
  return;
}
