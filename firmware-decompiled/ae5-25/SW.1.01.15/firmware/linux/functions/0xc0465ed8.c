// 功能：排空指定 zone 的 per-cpu pageset：关中断后对 pcp 列表调用 free_pcppages_bulk 归还页，清零 pcp count。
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
