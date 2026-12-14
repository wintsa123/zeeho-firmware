// 功能：digest 非对齐路径：检查算法异步标志，先调用底层 init 回调，再通过 crypto_shash_finup 完成散列。
// 名称：shash_digest_unaligned
// 地址：0xc05091a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int shash_digest_unaligned(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(*param_1 + 0x40) << 0x1f < 0) {
    iVar1 = -0x7e;
  }
  else {
    iVar1 = (**(code **)(*(int *)(*param_1 + 0x60) + -0x80))();
    if (iVar1 == 0) {
      iVar1 = crypto_shash_finup(param_1,param_2,param_3,param_4);
      return iVar1;
    }
  }
  return iVar1;
}
