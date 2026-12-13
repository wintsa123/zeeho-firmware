// 功能：功能未能确认；可见对 rtw_get_chplan_worldwide、dump_country_chplan 的调用。
// 名称：dump_country_chplan_map
// 地址：0x49116
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_country_chplan_map(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_17;
  byte local_16;
  undefined1 auStack_15 [5];

  rtw_get_chplan_worldwide(auStack_15);
  dump_country_chplan(param_1,auStack_15,param_2);
  local_17 = 0x41;
  do {
    local_16 = 0x41;
    do {
      iVar1 = rtw_get_chplan_from_country(&local_17,auStack_15);
      if (iVar1 != 0) {
        dump_country_chplan(param_1,auStack_15,param_2);
      }
      local_16 = local_16 + 1;
    } while (local_16 < 0x5b);
    local_17 = local_17 + 1;
  } while (local_17 < 0x5b);
  return;
}
