// 功能：功能未能确认；可见对 disableIRQinterrupts、free_pcppages_bulk 的调用。
// 名称：drain_pages_zone.constprop.0
// 地址：0xc0465ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void drain_pages_zone_constprop_0
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_1 + 0x1c);
  if (*piVar1 == 0) {
    return;
  }
  free_pcppages_bulk(param_1,*piVar1,piVar1,param_4,param_4);
  *piVar1 = 0;
  return;
}
