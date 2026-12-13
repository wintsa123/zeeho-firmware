// 功能：功能未能确认；可见对 sprintf、disableIRQinterrupts 的调用。
// 名称：state_show
// 地址：0xc05df0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void state_show(int param_1,undefined4 param_2,char *param_3)

{
  char *param2;
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0xc);
  if (iVar1 == 0) {
    sprintf(param_3,"%s\n","DISCONNECTED");
    return;
  }
  disableIRQinterrupts();
  param2 = "CONFIGURED";
  if ((*(int *)(iVar1 + 0xc) == 0) &&
     (param2 = "CONNECTED", *(char *)(*(int *)(param_1 + 0x4c) + 0x28) == '\0')) {
    param2 = "DISCONNECTED";
  }
  sprintf(param_3,"%s\n",param2);
  return;
}
