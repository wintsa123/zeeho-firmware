// 功能：功能未能确认；可见对 kstrtobool 的调用。
// 名称：param_set_invbool
// 地址：0xc042ed24
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_invbool(char *param_1,int param_2)

{
  int iVar1;
  byte bStack_9;

  if (param_1 == (char *)0x0) {
    param_1 = "1";
  }
  iVar1 = kstrtobool(param_1,&bStack_9);
  if (iVar1 == 0) {
    **(byte **)(param_2 + 0x10) = bStack_9 ^ 1;
  }
  return;
}
