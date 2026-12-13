// 功能：功能未能确认；可见对 mutex_lock、sprintf 的调用。
// 名称：driver_override_show
// 地址：0xc05869d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int driver_override_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  mutex_lock(param_1 + 0x34);
  iVar1 = sprintf(param_3,"%s\n",*(char **)(param_1 + 0x144));
  mutex_unlock(param_1 + 0x34);
  return iVar1;
}
