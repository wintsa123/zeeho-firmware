// 功能：TGEN1/DMIX1 显示域控制：参数 0/1 写 f0800014=0x4800000/0x4800480，其他参数打印并返回 1。
// 名称：psu_display_tgen1_dmix1
// 地址：0xc041c0b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_display_tgen1_dmix1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x4800000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x4800480;
    return 0;
  }
  printk(&DAT_c074c87c,"psu_display_tgen1_dmix1",0x1e7,_DAT_f0800014,param_4);
  return 1;
}
