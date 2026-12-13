// 功能：功能未能确认；可见对 crypto_ahash_op 的调用。
// 名称：crypto_ahash_digest
// 地址：0xc0508ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ahash_digest(int param_1)

{
  undefined4 uVar1;

  if (**(int **)(param_1 + 0x10) << 0x1f < 0) {
    return 0xffffff82;
  }
  uVar1 = crypto_ahash_op(param_1,(*(int **)(param_1 + 0x10))[-0xc]);
  return uVar1;
}
