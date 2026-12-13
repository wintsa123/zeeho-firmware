// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：removable_show
// 地址：0xc05c61c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void removable_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;

  if (*(int *)(param_1 + 0x21c) == 1) {
    sprintf(param_3,"%s\n","removable");
    return;
  }
  if (*(int *)(param_1 + 0x21c) == 2) {
    param2 = "fixed";
  }
  else {
    param2 = "unknown";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
