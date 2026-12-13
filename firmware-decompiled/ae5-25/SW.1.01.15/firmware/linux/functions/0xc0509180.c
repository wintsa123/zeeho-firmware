// 功能：功能未能确认；可见对 shash_finup_unaligned 的调用。
// 名称：crypto_shash_finup
// 地址：0xc0509180
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_shash_finup(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  if (((param_4 | param_2) & *(uint *)(*(int *)(*param_1 + 0x60) + 0x1c)) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0509198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*param_1 + 0x60) + -0x74))();
    return;
  }
  shash_finup_unaligned();
  return;
}
