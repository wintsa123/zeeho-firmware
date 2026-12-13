// 功能：功能未能确认；可见对 kstrtobool 的调用。
// 名称：param_set_bint
// 地址：0xc042ed54
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_set_bint(char *param_1,int param_2)

{
  int iVar1;
  byte bStack_9;

  if (param_1 == (char *)0x0) {
    param_1 = "1";
  }
  iVar1 = kstrtobool(param_1,&bStack_9);
  if (iVar1 == 0) {
    **(uint **)(param_2 + 0x10) = (uint)bStack_9;
  }
  return;
}
