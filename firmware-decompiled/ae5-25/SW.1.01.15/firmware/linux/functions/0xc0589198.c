// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：autosuspend_delay_ms_show
// 地址：0xc0589198
// 组件：Linux
// 反编译器：Ghidra 12.2

int autosuspend_delay_ms_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x99) << 0x1c) < 0) {
    iVar1 = sprintf(param_3,"%d\n",*(int *)(param_1 + 0xa8));
    return iVar1;
  }
  return -5;
}
