// 功能：显示端点类型名称：Control/Isoc/Bulk/Interrupt。
// 名称：type_show
// 地址：0xc05c6ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void type_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;
  uint uVar1;

  uVar1 = (*(byte *)(*(int *)(param_1 + -8) + 3) & 3) - 1;
  if (uVar1 < 3) {
    param2 = *(char **)(&UNK_c06f10b4 + uVar1 * 4);
  }
  else {
    param2 = "Control";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
