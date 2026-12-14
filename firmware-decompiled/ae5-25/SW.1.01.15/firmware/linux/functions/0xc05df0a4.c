// 功能：Android 配置状态 sysfs 显示：读取 gadget 指针，没有配置时输出 DISCONNECTED；否则关中断按配置驱动状态与标志输出 CONFIGURED、CONNECTED 或 DISCONNECTED 并换行。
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
