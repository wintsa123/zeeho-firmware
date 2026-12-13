// 功能：功能未能确认；函数体调用了 FUN_418e7078、FUN_418e7098。
// 名称：FUN_418e5794
// 地址：0x418e5794
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e5794(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c;
  undefined4 uStack_18;

  *param_1 = (int)&QListData::shared_null;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_418e7078(param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_418e7098(param_3);
    if (iVar1 == 0) {
      return param_1;
    }
    FUN_418db06c(&local_1c,param_2 + 0xac,param_4);
    iVar1 = *param_1;
    *param_1 = local_1c;
    local_1c = iVar1;
    FUN_4189290c(&local_1c);
    iVar1 = FUN_418dc2e8(param_1);
    if (iVar1 != 0) {
      return param_1;
    }
    local_1c = 1;
  }
  else {
    FUN_41912430(&local_1c,param_2 + 0x14,param_4);
    iVar1 = *param_1;
    *param_1 = local_1c;
    local_1c = iVar1;
    FUN_4189290c(&local_1c);
    iVar1 = FUN_418dc2e8(param_1);
    if (iVar1 != 0) {
      return param_1;
    }
    local_1c = 0;
  }
  FUN_418dc4dc(param_1,&local_1c);
  return param_1;
}
