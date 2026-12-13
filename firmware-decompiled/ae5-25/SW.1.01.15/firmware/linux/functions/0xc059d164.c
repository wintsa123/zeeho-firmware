// 功能：显示 cmd_per_lun。
// 名称：show_cmd_per_lun
// 地址：0xc059d164
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_cmd_per_lun(int param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%hd\n",*(short *)(param_1 + -0x198));
  return;
}
