// 功能：输出 loop 设备的 direct IO 标志，将内部标志位翻译成 0/1 文本。
// 名称：loop_attr_do_show_dio
// 地址：0xc0590cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_attr_do_show_dio(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;

  if ((*(uint *)(*(int *)(param_1 + 0x1a8) + 0x18) & 0x10) == 0) {
    pcVar1 = "unknown 0";
  }
  else {
    pcVar1 = "unknown 1";
  }
  sprintf(param_3,"%s\n",pcVar1 + 8);
  return 2;
}
