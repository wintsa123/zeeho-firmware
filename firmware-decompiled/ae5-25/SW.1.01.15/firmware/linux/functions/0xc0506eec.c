// 功能：释放 AEAD 实例：若实例带自定义 free 回调则调用，否则回退调用内部算法的实例释放回调。
// 名称：crypto_aead_free_instance
// 地址：0xc0506eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_aead_free_instance(int param_1)

{
  if (*(code **)(param_1 + -0x80) == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0506f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x100) + 0x14))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0506ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + -0x80))(param_1 + -0x80);
  return;
}
