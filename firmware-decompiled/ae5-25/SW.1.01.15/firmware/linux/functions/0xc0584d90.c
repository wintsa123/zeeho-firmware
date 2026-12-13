// 功能：显示 drivers_autoprobe。
// 名称：show_drivers_autoprobe
// 地址：0xc0584d90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_drivers_autoprobe(int param_1,char *param_2)

{
  sprintf(param_2,"%d\n",*(byte *)(*(int *)(param_1 + 0x48) + 0x7c) & 1);
  return 2;
}
