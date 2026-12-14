// 功能：输出 loop 设备的自动清除（autoclear）标志为 0 或 1。
// 名称：loop_attr_do_show_autoclear
// 地址：0xc0590d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_attr_do_show_autoclear(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;

  if ((*(uint *)(*(int *)(param_1 + 0x1a8) + 0x18) & 4) == 0) {
    pcVar1 = "unknown 0";
  }
  else {
    pcVar1 = "unknown 1";
  }
  sprintf(param_3,"%s\n",pcVar1 + 8);
  return 2;
}
