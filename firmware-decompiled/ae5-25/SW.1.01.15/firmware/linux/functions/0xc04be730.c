// 功能：功能未能确认；可见对 flock64_to_posix_lock 的调用。
// 名称：flock_to_posix_lock
// 地址：0xc04be730
// 组件：Linux
// 反编译器：Ghidra 12.2

void flock_to_posix_lock(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_30 = param_3[1];
  iStack_28 = param_3[2];
  uStack_38 = *param_3;
  iStack_2c = iStack_30 >> 0x1f;
  uStack_20 = 0;
  iStack_24 = iStack_28 >> 0x1f;
  uStack_34 = 0;
  uStack_1c = 0;
  flock64_to_posix_lock(param_1,param_2,&uStack_38);
  return;
}
