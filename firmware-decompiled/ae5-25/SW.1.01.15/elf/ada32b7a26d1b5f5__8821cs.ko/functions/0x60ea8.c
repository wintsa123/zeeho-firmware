// 功能：功能未能确认。
// 名称：rtw_btcoex_get_pg_ant_num
// 地址：0x60ea8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_btcoex_get_pg_ant_num(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x783) == '\0') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
