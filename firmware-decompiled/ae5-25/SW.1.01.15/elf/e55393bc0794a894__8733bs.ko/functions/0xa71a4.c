// 功能：实现 halbtcoutsrc_IsWifiBusy：检查条件或比较数据并返回判断结果；调用 rtw_mi_check_status、rtw_mi_busy_traffic_check，根据条件分支处理，返回处理结果。
// 名称：halbtcoutsrc_IsWifiBusy
// 地址：0xa71a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool halbtcoutsrc_IsWifiBusy(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = rtw_mi_check_status(param_1,4);
  if (iVar1 == 0) {
    iVar1 = rtw_mi_busy_traffic_check(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
