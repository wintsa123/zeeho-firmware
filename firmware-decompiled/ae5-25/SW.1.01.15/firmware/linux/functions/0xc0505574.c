// 功能：功能未能确认；可见对 crypto_exit_ops、crypto_mod_put 的调用。
// 名称：crypto_destroy_tfm
// 地址：0xc0505574
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_destroy_tfm(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0x20);
  if ((*(int *)(param_2 + 0x1c) == 0) && (pcVar1 = *(code **)(iVar2 + 0xd4), pcVar1 != (code *)0x0))
  {
    (*pcVar1)(param_2);
  }
  crypto_exit_ops(param_2);
  crypto_mod_put(iVar2);
  kzfree(param_1);
  return;
}
