// 功能：功能未能确认；可见对 tick_check_percpu_constprop_0、tick_check_preferred 的调用。
// 名称：tick_check_new_device
// 地址：0xc044ec50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_check_new_device(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = DAT_c0816c20;
  iVar2 = tick_check_percpu_constprop_0(DAT_c0816c20,param_1);
  if (((iVar2 != 0) && (iVar2 = tick_check_preferred(uVar1), iVar2 != 0)) &&
     (iVar2 = try_module_get(*(undefined4 *)(param_1 + 0x80)), iVar2 != 0)) {
    clockevents_exchange_device(uVar1,param_1);
    tick_setup_device_constprop_0(param_1);
    if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
      tick_oneshot_notify();
      return;
    }
  }
  return;
}
