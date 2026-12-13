// 功能：功能未能确认；可见对 current_kernel_time64 的调用。
// 名称：key_validate
// 地址：0xc0502014
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 key_validate(int param_1)

{
  undefined4 uVar1;
  int aiStack_18 [4];

  if ((int)(*(uint *)(param_1 + 0x44) << 0x1a) < 0) {
    return 0xffffff82;
  }
  if ((*(uint *)(param_1 + 0x44) & 3) != 0) {
    return 0xffffff80;
  }
  if ((*(int *)(param_1 + 0x28) == 0) ||
     (current_kernel_time64(aiStack_18), aiStack_18[0] < *(int *)(param_1 + 0x28))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffff81;
  }
  return uVar1;
}
