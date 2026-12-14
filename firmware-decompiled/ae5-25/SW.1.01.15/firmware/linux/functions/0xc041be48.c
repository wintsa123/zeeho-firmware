// 功能：VPP 显示电源控制：参数 0/1 写 f0800010=0xf8000000/0xf800f800，其他参数打印并返回 1。
// 名称：psu_display_vpp
// 地址：0xc041be48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_vpp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800010 = 0xf8000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800010 = 0xf800f800;
    return 0;
  }
  printk(&DAT_c074c858,"psu_display_vpp",0x23,_DAT_f0800010,param_4);
  return 1;
}
