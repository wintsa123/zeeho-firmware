// 功能：功能未能确认；函数体调用了 FUN_418e7078、FUN_418e7098。
// 名称：FUN_418e5706
// 地址：0x418e5706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418e5706(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int local_14;

  *param_1 = (int)&QListData::shared_null;
  local_14 = param_2;
  uVar2 = FUN_418e7078(param_3);
  if ((int)uVar2 == 0) {
    iVar1 = FUN_418e7098(param_3,(int)((ulonglong)uVar2 >> 0x20),0);
    if (iVar1 == 0) {
      return param_1;
    }
    FUN_418d7bcc(&local_14,param_2 + 0xac,iVar1);
    iVar1 = *param_1;
    *param_1 = local_14;
    local_14 = iVar1;
    FUN_4189290c(&local_14);
    iVar1 = FUN_418dc2e8(param_1);
    if (iVar1 != 0) {
      return param_1;
    }
    local_14 = 1;
  }
  else {
    FUN_4191238c(&local_14,param_2 + 0x14);
    iVar1 = *param_1;
    *param_1 = local_14;
    local_14 = iVar1;
    FUN_4189290c(&local_14);
    iVar1 = FUN_418dc2e8(param_1);
    if (iVar1 != 0) {
      return param_1;
    }
    local_14 = 0;
  }
  FUN_418dc4dc(param_1,&local_14);
  return param_1;
}
