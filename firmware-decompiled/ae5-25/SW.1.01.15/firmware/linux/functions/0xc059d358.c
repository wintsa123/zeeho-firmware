// 功能：显示 iostat_counterbits。
// 名称：show_iostat_counterbits
// 地址：0xc059d358
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_iostat_counterbits(undefined4 param_1,undefined4 param_2,char *param_3)

{
  snprintf(param_3,0x14,"%d\n",0x20);
  return 3;
}
