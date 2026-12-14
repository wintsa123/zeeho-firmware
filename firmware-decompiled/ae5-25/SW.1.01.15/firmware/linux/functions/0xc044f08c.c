// 功能：更新 64 位 jiffies：快路径按已过 tick 数推进并调用 do_timer；慢路径用 ktime 差值计算应补 tick 数，更新 jiffies、下一到期点并调用 update_wall_time。
// 名称：tick_do_update_jiffies64
// 地址：0xc044f08c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_do_update_jiffies64(uint param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  iVar3 = _DAT_c0840d84;
  uVar2 = _DAT_c0840d80;
  iVar6 = (param_2 - _DAT_c0840dbc) - (uint)(param_1 < _DAT_c0840db8);
  bVar8 = param_1 - _DAT_c0840db8 < _DAT_c0840d80;
  if ((int)((iVar6 - _DAT_c0840d84) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar6,_DAT_c0840d84) != SBORROW4(iVar6 - _DAT_c0840d84,(uint)bVar8))) {
    iVar5 = _DAT_c0840cb8 + 1;
    uVar4 = param_1 - _DAT_c0840db8;
    iVar6 = (param_2 - _DAT_c0840dbc) - (uint)(param_1 < _DAT_c0840db8);
    if ((int)((iVar6 - _DAT_c0840d84) - (uint)(uVar4 < _DAT_c0840d80)) < 0 ==
        (SBORROW4(iVar6,_DAT_c0840d84) !=
        SBORROW4(iVar6 - _DAT_c0840d84,(uint)(uVar4 < _DAT_c0840d80)))) {
      uVar7 = uVar4 - _DAT_c0840d80;
      iVar6 = (iVar6 - _DAT_c0840d84) - (uint)(uVar4 < _DAT_c0840d80);
      bVar8 = CARRY4(_DAT_c0840db8,_DAT_c0840d80);
      _DAT_c0840db8 = _DAT_c0840db8 + _DAT_c0840d80;
      _DAT_c0840dbc = _DAT_c0840dbc + _DAT_c0840d84 + (uint)bVar8;
      _DAT_c0840cb8 = iVar5;
      if ((int)((iVar6 - _DAT_c0840d84) - (uint)(uVar7 < _DAT_c0840d80)) < 0 ==
          (SBORROW4(iVar6,_DAT_c0840d84) !=
          SBORROW4(iVar6 - _DAT_c0840d84,(uint)(uVar7 < _DAT_c0840d80)))) {
        if (_DAT_c0840d84 < 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc044f176);
          (*pcVar1)();
        }
        uVar4 = __ktime_divns(uVar7,iVar6,_DAT_c0840d80,_DAT_c0840d84);
        iVar6 = uVar4 + 1;
        uVar7 = (uint)((ulonglong)uVar4 * (ulonglong)uVar2);
        bVar8 = CARRY4(_DAT_c0840db8,uVar7);
        _DAT_c0840db8 = _DAT_c0840db8 + uVar7;
        _DAT_c0840dbc =
             uVar4 * iVar3 + (int)((ulonglong)uVar4 * (ulonglong)uVar2 >> 0x20) +
             _DAT_c0840dbc + (uint)bVar8;
      }
      else {
        iVar6 = 1;
      }
      do_timer(iVar6);
      _DAT_c0840d78 = _DAT_c0840db8 + _DAT_c0840d80;
      _DAT_c0840d7c = _DAT_c0840d84 + _DAT_c0840dbc + (uint)CARRY4(_DAT_c0840db8,_DAT_c0840d80);
      _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
      update_wall_time();
      return;
    }
    _DAT_c0840cb8 = _DAT_c0840cb8 + 2;
  }
  return;
}
