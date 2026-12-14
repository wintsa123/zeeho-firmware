// 功能：sysfs 显示设备支持的相对轴（EV_REL）能力位图，调用 input_print_bitmap 输出。
// 名称：input_dev_show_cap_rel
// 地址：0xc05e671c
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_dev_show_cap_rel(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = input_print_bitmap(param_3,0x1000,param_1 + -0x10c,0xf,1);
  if (0xfff < iVar1) {
    iVar1 = 0x1000;
  }
  return iVar1;
}
