// 功能：功能未能确认；可见对 software_udf、crypto_mod_put 的调用。
// 名称：crypto_larval_destroy
// 地址：0xc05050dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_larval_destroy(int param_1)

{
  code *pcVar1;

  if (-1 < *(int *)(param_1 + 0x10) << 0x1b) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05050fa);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    crypto_mod_put();
  }
  kfree(param_1);
  return;
}
