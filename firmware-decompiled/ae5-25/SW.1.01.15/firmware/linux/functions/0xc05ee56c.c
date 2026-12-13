// 功能：功能未能确认；可见对 sp_power_cfg、printk 的调用。
// 名称：_sp_i2cm_psu_power.part.0
// 地址：0xc05ee56c
// 组件：Linux
// 反编译器：Ghidra 12.2

void _sp_i2cm_psu_power_part_0(undefined4 param_1)

{
  int iVar1;

  iVar1 = sp_power_cfg(0x1a,param_1);
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c077be70,param_1);
  return;
}
