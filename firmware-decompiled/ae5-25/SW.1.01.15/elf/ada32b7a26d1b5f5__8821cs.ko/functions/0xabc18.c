// 功能：实现 hal_btcoex_AntInfoSetting：处理相关业务逻辑；调用 rtw_btcoex_get_bt_coexist、rtw_btcoex_get_chip_type、rtw_btcoex_get_pg_ant_num、EXhalbtcoutsrc_AntInfoSetting，读写参数对象字段。
// 名称：hal_btcoex_AntInfoSetting
// 地址：0xabc18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_AntInfoSetting(int param_1)

{
  undefined1 uVar1;

  uVar1 = rtw_btcoex_get_bt_coexist();
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b0) = uVar1;
  uVar1 = rtw_btcoex_get_chip_type(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b2) = uVar1;
  uVar1 = rtw_btcoex_get_pg_ant_num(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b1) = uVar1;
  EXhalbtcoutsrc_AntInfoSetting(param_1);
  return;
}
