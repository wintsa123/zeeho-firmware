// 功能：设置 alarmtimer_freeze 状态：根据传入的目标状态用 IRQ 关中断保护并更新 alarmtimer 全局冻结标志。
// 名称：alarmtimer_freezerset
// 地址：0xc044d7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarmtimer_freezerset(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uStack_20;
  int iStack_1c;

  (**(code **)(&DAT_c0840d24 + param_3 * 0x10))(&uStack_20);
  uVar1 = param_1 - uStack_20;
  iVar2 = (param_2 - iStack_1c) - (uint)(param_1 < uStack_20);
  disableIRQinterrupts();
  if (_DAT_c0840d44 == 0 && _DAT_c0840d40 == 0 ||
      (int)((iVar2 - _DAT_c0840d44) - (uint)(uVar1 < _DAT_c0840d40)) < 0 !=
      (SBORROW4(iVar2,_DAT_c0840d44) !=
      SBORROW4(iVar2 - _DAT_c0840d44,(uint)(uVar1 < _DAT_c0840d40)))) {
    _DAT_c0840d40 = uVar1;
    _DAT_c0840d44 = iVar2;
  }
  return;
}
