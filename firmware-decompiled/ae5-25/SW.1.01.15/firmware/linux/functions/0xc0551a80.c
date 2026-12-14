// 功能：格式化 tty 行名：driver 无动态行名标志时写入 "%s%d"（名+index），否则只写驱动名
// 名称：tty_line_name
// 地址：0xc0551a80
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_line_name(int param_1,int param_2,char *param_3)

{
  if (*(int *)(param_1 + 0x58) << 0x18 < 0) {
    sprintf(param_3,"%s",*(char **)(param_1 + 0x14));
    return;
  }
  sprintf(param_3,"%s%d",*(char **)(param_1 + 0x14),param_2 + *(int *)(param_1 + 0x18));
  return;
}
