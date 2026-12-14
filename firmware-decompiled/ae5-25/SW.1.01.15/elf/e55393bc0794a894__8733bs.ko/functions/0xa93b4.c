// 功能：实现 hal_btcoex_AntInfoSetting：处理相关业务逻辑；调用 rtw_btcoex_get_bt_coexist、rtw_btcoex_get_chip_type、rtw_btcoex_get_pg_ant_num、EXhalbtcoutsrc_AntInfoSetting，读写参数对象字段。
// 名称：hal_btcoex_AntInfoSetting
// 地址：0xa93b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_AntInfoSetting(int param_1)

{
  undefined1 uVar1;

  uVar1 = rtw_btcoex_get_bt_coexist();
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa388) = uVar1;
  uVar1 = rtw_btcoex_get_chip_type(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa38a) = uVar1;
  uVar1 = rtw_btcoex_get_pg_ant_num(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa389) = uVar1;
  EXhalbtcoutsrc_AntInfoSetting(param_1);
  return;
}
