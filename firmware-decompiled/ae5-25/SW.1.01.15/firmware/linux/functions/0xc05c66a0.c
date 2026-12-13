// 功能：功能未能确认；可见对 mutex_lock_interruptible、sprintf 的调用。
// 名称：bmAttributes_show
// 地址：0xc05c66a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int bmAttributes_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  iVar1 = mutex_lock_interruptible(param_1 + 0x34);
  if (iVar1 < 0) {
    iVar1 = -4;
  }
  else {
    if (*(int *)(param_1 + 0x154) != 0) {
      sprintf(param_3,"%2x\n",(uint)*(byte *)(*(int *)(param_1 + 0x154) + 7));
      iVar1 = 3;
    }
    mutex_unlock(param_1 + 0x34);
  }
  return iVar1;
}
