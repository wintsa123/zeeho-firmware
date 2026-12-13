// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：direction_show
// 地址：0xc05c6fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void direction_show(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *param2;

  if ((*(byte *)(*(int *)(param_1 + -8) + 3) & 3) == 0) {
    param2 = "both";
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + -8) + 2);
    param2 = (char *)(~((int)cVar1 >> 0x20) & 0xc078b600);
    if (cVar1 < '\0') {
      param2 = "in";
    }
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
