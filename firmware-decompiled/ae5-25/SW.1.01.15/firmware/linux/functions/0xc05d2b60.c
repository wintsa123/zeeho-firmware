// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：maximum_speed_show
// 地址：0xc05d2b60
// 组件：Linux
// 反编译器：Ghidra 12.2

void maximum_speed_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param3;

  param3 = (char *)usb_speed_string(*(undefined4 *)(*(int *)(param_1 + -4) + 0x28));
  snprintf(param_3,0x1000,"%s\n",param3);
  return;
}
