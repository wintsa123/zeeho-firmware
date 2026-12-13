// 功能：功能未能确认；可见对 tick_check_percpu_constprop_0、tick_check_preferred 的调用。
// 名称：tick_check_replacement
// 地址：0xc044ec3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_check_replacement
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;

  uVar1 = tick_check_percpu_constprop_0();
  if ((int)uVar1 == 0) {
    return;
  }
  tick_check_preferred(param_1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,param_4);
  return;
}
