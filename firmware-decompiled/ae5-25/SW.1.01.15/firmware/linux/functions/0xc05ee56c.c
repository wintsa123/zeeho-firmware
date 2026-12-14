// 功能：I2CM 电源域开关：调用 sp_power_cfg(0x1a, 开关) 配置 I2CM 模块电源，失败时打印错误日志。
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
