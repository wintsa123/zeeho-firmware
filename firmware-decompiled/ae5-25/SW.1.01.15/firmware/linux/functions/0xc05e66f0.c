// 功能：功能未能确认；输入设备的生成输出路径（input_dev_show_cap_abs），调用 input_print_bitmap。
// 名称：input_dev_show_cap_abs
// 地址：0xc05e66f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_dev_show_cap_abs(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = input_print_bitmap(param_3,0x1000,param_1 + -0x108,0x3f,1);
  if (0xfff < iVar1) {
    iVar1 = 0x1000;
  }
  return iVar1;
}
