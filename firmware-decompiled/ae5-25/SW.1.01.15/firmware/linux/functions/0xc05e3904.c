// 功能：sysfs 显示 serio 绑定模式：manual_bind 标志为真输出 "manual"，否则输出 "auto"。
// 名称：serio_show_bind_mode
// 地址：0xc05e3904
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_show_bind_mode(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if (*(char *)(param_1 + -0x44) == '\0') {
    param2 = "auto";
  }
  else {
    param2 = "manual";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
