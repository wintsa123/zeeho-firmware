// 功能：shash digest：检查异步标志与地址对齐，直接调用底层 digest 回调或走 shash_digest_unaligned 初始化后 finup。
// 名称：crypto_shash_digest
// 地址：0xc05091d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_shash_digest(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*param_1 + 0x60);
  if (*(int *)(*param_1 + 0x40) << 0x1f < 0) {
    return 0xffffff82;
  }
  if (((param_2 | param_4) & *(uint *)(iVar2 + 0x1c)) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05091fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iVar2 + -0x70))();
    return uVar1;
  }
  uVar1 = shash_digest_unaligned();
  return uVar1;
}
