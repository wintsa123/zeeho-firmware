// 功能：功能未能确认；可见对 QSize::scaled 的调用。
// 名称：FUN_41b00e4e
// 地址：0x41b00e4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b00e4e(int *param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *local_18;
  int iStack_14;

  *param_1 = -1;
  param_1[1] = -1;
  local_18 = param_3;
  iStack_14 = param_4;
  iVar1 = FUN_41b00cb0(param_2,param_3,param_4,param_5,1,param_2);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    *param_1 = *(int *)(iVar1 + 0x1c);
    param_1[1] = iVar2;
  }
  if ((*param_1 != 0 || param_1[1] != 0) && ((*param_3 < *param_1 || (param_3[1] < param_1[1])))) {
    QSize::scaled(&local_18,param_1,param_3,1);
    *param_1 = (int)local_18;
    param_1[1] = iStack_14;
  }
  return param_1;
}
