// 功能：功能未能确认；可见对 mld_in_v1_mode、mld_ifc_start_timer 的调用。
// 名称：mld_ifc_event
// 地址：0xc06b19cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_ifc_event(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;

  iVar1 = mld_in_v1_mode(param_1,param_2,param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(extraout_r2 + 0x16) = *(undefined1 *)(extraout_r2 + 0x14);
    mld_ifc_start_timer(extraout_r2,1);
    return;
  }
  return;
}
