// 功能：功能未能确认；可见对 up_write、mutex_unlock 的调用。
// 名称：unlock_rename
// 地址：0xc049aef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_rename(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  up_write(*(int *)(param_1 + 0x28) + 100);
  if (param_1 == param_2) {
    return;
  }
  up_write(*(int *)(param_2 + 0x28) + 100);
  mutex_unlock(*(int *)(param_1 + 0x5c) + 0x268,extraout_r1,extraout_r2,param_4);
  return;
}
