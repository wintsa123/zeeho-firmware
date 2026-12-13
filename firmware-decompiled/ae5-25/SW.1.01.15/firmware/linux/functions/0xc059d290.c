// 功能：显示 queue_type_field。
// 名称：show_queue_type_field
// 地址：0xc059d290
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_queue_type_field(int param_1,undefined4 param_2,char *param_3)

{
  char *param3;

  param3 = "simple";
  if ((*(byte *)(param_1 + -0x3f) & 0x10) == 0) {
    param3 = "none";
  }
  snprintf(param_3,0x14,"%s\n",param3);
  return;
}
