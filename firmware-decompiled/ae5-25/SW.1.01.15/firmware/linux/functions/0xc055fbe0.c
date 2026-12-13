// 功能：显示 name。
// 名称：show_name
// 地址：0xc055fbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_name(int param_1,undefined4 param_2,char *param_3)

{
  char *param3;

  param3 = "(S)";
  if ((*(uint *)(*(int *)(param_1 + 0x4c) + 0x18) & 1) != 0) {
    param3 = "(M)";
  }
  snprintf(param_3,0x1000,"%s %s\n",param3,*(char **)(*(int *)(param_1 + 0x4c) + 4));
  return;
}
