// 功能：校验密钥状态与有效期：检查 revoked、expired、invalidated 等标志位，并用 current_kernel_time64 对比 key->expiry，返回 0 或 -EKEYREVOKED/-EKEYEXPIRED 等错误。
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
