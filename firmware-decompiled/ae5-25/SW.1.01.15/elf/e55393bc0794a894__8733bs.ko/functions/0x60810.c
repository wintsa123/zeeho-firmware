// 功能：功能未能确认。
// 名称：rtw_btcoex_get_pg_ant_num
// 地址：0x60810
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_btcoex_get_pg_ant_num(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x4a7) == '\0') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
