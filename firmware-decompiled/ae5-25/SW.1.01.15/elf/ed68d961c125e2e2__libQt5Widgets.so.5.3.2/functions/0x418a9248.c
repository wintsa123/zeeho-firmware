// 功能：功能未能确认；函数体调用了 FUN_418a9206。
// 名称：FUN_418a9248
// 地址：0x418a9248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a9248(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_418a9206(&local_20);
  iVar2 = *(int *)(param_2 + 0x1c);
  if (iVar2 == 0) {
    *param_1 = (int)local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    param_1[3] = local_14;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x14);
    iVar3 = *(int *)(iVar2 + 0x18);
    *param_1 = (int)local_20 + *(int *)(iVar2 + 0x20);
    param_1[1] = local_1c + iVar1;
    iVar2 = *(int *)(iVar2 + 0x1c);
    param_1[2] = local_18 - iVar3;
    param_1[3] = local_14 - iVar2;
  }
  return param_1;
}
