// 功能：功能未能确认；可见对 disableIRQinterrupts、timekeeping_forward_now_constprop_0 的调用。
// 名称：timekeeping_notify
// 地址：0xc0449ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_notify(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (_DAT_c0840908 == param_1) {
    uVar1 = 0;
  }
  else {
    disableIRQinterrupts();
    disableIRQinterrupts();
    _DAT_c0840900 = _DAT_c0840900 + 1;
    timekeeping_forward_now_constprop_0();
    iVar2 = try_module_get(*(undefined4 *)(param_1 + 0x54));
    if (iVar2 != 0) {
      if ((*(code **)(param_1 + 0x40) == (code *)0x0) ||
         (iVar2 = (**(code **)(param_1 + 0x40))(param_1), iVar2 == 0)) {
        iVar2 = _DAT_c0840908;
        tk_setup_internals_constprop_0(param_1);
        if (*(code **)(iVar2 + 0x44) != (code *)0x0) {
          (**(code **)(iVar2 + 0x44))(iVar2);
        }
        module_put(*(undefined4 *)(iVar2 + 0x54));
      }
      else {
        module_put(*(undefined4 *)(param_1 + 0x54));
      }
    }
    timekeeping_update(&DAT_c0840908,7);
    _DAT_c0840900 = _DAT_c0840900 + 1;
    tick_clock_notify();
    uVar1 = 0;
    if (_DAT_c0840908 != param_1) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
