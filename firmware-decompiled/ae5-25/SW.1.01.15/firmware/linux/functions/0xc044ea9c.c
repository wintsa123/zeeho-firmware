// 功能：处理周期 tick 事件：调用 tick_periodic 后若设备处于单次模式，则按 tick 周期继续编程下一次事件，并在 timekeeping 不可靠时重试。
// 名称：tick_handle_periodic
// 地址：0xc044ea9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_handle_periodic(int *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;

  uVar3 = param_1[4];
  iVar4 = param_1[5];
  tick_periodic_constprop_0();
  if ((*param_1 == -0x3fbb1563) && (uVar2 = extraout_r1, param_1[0xc] == 3)) {
    while( true ) {
      bVar5 = CARRY4(uVar3,_DAT_c0840d80);
      uVar3 = uVar3 + _DAT_c0840d80;
      iVar4 = _DAT_c0840d84 + iVar4 + (uint)bVar5;
      iVar1 = clockevents_program_event(param_1,uVar2,uVar3,iVar4,0);
      if (iVar1 == 0) break;
      uVar6 = timekeeping_valid_for_hres();
      uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        tick_periodic_constprop_0();
        uVar2 = extraout_r1_00;
      }
    }
  }
  return;
}
