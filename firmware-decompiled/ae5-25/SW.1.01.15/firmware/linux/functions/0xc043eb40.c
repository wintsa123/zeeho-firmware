// 功能：供用户态查询使用的中断计数接口，与 kstat_irqs 采用相同的 per-CPU/全局计数选择逻辑
// 名称：kstat_irqs_usr
// 地址：0xc043eb40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kstat_irqs_usr(uint param_1)

{
  undefined4 uVar1;

  if (0xff < param_1) {
    return 0;
  }
  if ((param_1 * 0x8c == 0x3f7f39bc) ||
     ((undefined4 *)(&DAT_c080c674)[param_1 * 0x23] == (undefined4 *)0x0)) {
    return 0;
  }
  if (((&DAT_c080c680)[param_1 * 0x23] & 0x20200) == 0) {
    uVar1 = (&DAT_c080c690)[param_1 * 0x23];
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_c080c674)[param_1 * 0x23];
  }
  return uVar1;
}
