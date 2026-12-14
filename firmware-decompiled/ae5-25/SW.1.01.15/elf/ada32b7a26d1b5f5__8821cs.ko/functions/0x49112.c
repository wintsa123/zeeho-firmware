// 功能：实现 dump_country_chplan_map：输出日志或调试信息；调用 rtw_get_chplan_worldwide、dump_country_chplan、rtw_get_chplan_from_country，根据条件分支处理，包含循环遍历。
// 名称：dump_country_chplan_map
// 地址：0x49112
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_country_chplan_map(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte local_18;
  byte local_17;
  undefined1 auStack_16 [6];

  rtw_get_chplan_worldwide(auStack_16);
  dump_country_chplan(param_1,auStack_16,param_2);
  local_18 = 0x41;
  do {
    local_17 = 0x41;
    do {
      iVar1 = rtw_get_chplan_from_country(&local_18,auStack_16);
      if (iVar1 != 0) {
        dump_country_chplan(param_1,auStack_16,param_2);
      }
      local_17 = local_17 + 1;
    } while (local_17 < 0x5b);
    local_18 = local_18 + 1;
  } while (local_18 < 0x5b);
  return;
}
