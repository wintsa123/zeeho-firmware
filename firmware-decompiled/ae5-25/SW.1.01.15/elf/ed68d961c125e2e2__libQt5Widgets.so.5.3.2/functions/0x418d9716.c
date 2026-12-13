// 功能：功能未能确认；可见返回表达式 local_18 == iVar1。
// 名称：FUN_418d9716
// 地址：0x418d9716
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418d9716(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_418d89f2(&local_20,param_1);
  if (iVar1 == 2) {
    iVar1 = local_20;
  }
  else {
    iVar1 = local_1c;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  FUN_418d8fe0(&local_18,param_1);
  if (iVar2 != 2) {
    local_18 = local_14;
  }
  return local_18 == iVar1;
}
