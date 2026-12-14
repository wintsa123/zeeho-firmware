// 功能：显示接口的字符串描述（iInterface），来自缓存字符串，无字符串时返回 0。
// 名称：interface_show
// 地址：0xc05c65dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int interface_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *param2;

  param2 = *(char **)(*(int *)(param_1 + -0x1c) + 0x18);
  if (param2 == (char *)0x0) {
    return 0;
  }
  iVar1 = sprintf(param_3,"%s\n",param2);
  return iVar1;
}
