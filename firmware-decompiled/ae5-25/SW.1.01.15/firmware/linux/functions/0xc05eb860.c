// 功能：显示 name。
// 名称：show_name
// 地址：0xc05eb860
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_name(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) {
    param2 = (char *)(param_1 + -0x1c);
  }
  else {
    param2 = (char *)(param_1 + 0x13c);
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
