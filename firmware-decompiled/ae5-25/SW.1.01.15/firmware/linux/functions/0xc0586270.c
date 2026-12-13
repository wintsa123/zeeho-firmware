// 功能：显示 class_attr_string。
// 名称：show_class_attr_string
// 地址：0xc0586270
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_class_attr_string(undefined4 param_1,int param_2,char *param_3)

{
  snprintf(param_3,0x1000,"%s\n",*(char **)(param_2 + 0x10));
  return;
}
