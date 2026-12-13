// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41579b78
// 地址：0x41579b78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41579b78(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_18;
  int local_14;

  local_18 = param_1;
  local_14 = param_2;
  local_18 = operator_new(0x14);
  iVar3 = *(int *)(param_3 + 4);
  local_18[1] = *(int *)(iVar3 + 0x150);
  local_18[2] = 0;
  local_18[3] = param_2;
  *local_18 = param_3;
  do {
    ExclusiveAccess(0x4178d0ec);
    bVar1 = (bool)hasExclusiveAccess(0x4178d0ec);
  } while (!bVar1);
  local_14 = DAT_4178d0ec;
  iVar2 = DAT_4178d0ec + 1;
  *(int *)(iVar3 + 0x168) = DAT_4178d0ec;
  DAT_4178d0ec = iVar2;
  FUN_4157a750(param_1 + 3,&local_14,&local_18);
  return;
}
