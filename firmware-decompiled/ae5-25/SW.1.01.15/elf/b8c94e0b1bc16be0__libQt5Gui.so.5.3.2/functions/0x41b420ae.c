// 功能：功能未能确认；函数体调用了 FUN_41aefe48。
// 名称：FUN_41b420ae
// 地址：0x41b420ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b420ae(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_41aefe48();
  }
  iVar1 = param_2[6];
  iVar2 = param_2[7];
  iVar3 = param_2[8];
  *(char *)(param_1 + 2) = (char)param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = iVar1;
  param_1[7] = iVar2;
  param_1[8] = iVar3;
  param_1[9] = param_2[9];
  return param_1;
}
