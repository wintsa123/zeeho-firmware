// 功能：功能未能确认；可见对 mutex_lock_interruptible、sprintf 的调用。
// 名称：product_show
// 地址：0xc05c6630
// 组件：Linux
// 反编译器：Ghidra 12.2

int product_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  iVar1 = mutex_lock_interruptible(param_1 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = sprintf(param_3,"%s\n",*(char **)(param_1 + 0x1e8));
    mutex_unlock(param_1 + 0x34);
  }
  return iVar1;
}
