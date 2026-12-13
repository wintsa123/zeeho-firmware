// 功能：功能未能确认；可见对 crypto_check_alg、crypto_mod_get 的调用。
// 名称：crypto_register_instance
// 地址：0xc05063dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_register_instance(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = crypto_check_alg(param_2);
  if (uVar1 == 0) {
    *(undefined4 *)(param_2 + 0xdc) = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 0x800;
    iVar2 = crypto_mod_get(param_2);
    if (iVar2 != 0) {
      down_write(&DAT_c081ad88);
      uVar1 = __crypto_register_alg(param_2);
      if (uVar1 < 0xfffff001) {
        iVar2 = *(int *)(param_1 + 8);
        *(int *)(param_2 + 0x104) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = param_2 + 0x104;
        }
        *(int *)(param_1 + 8) = param_2 + 0x104;
        *(int **)(param_2 + 0x108) = (int *)(param_1 + 8);
        *(int *)(param_2 + 0x100) = param_1;
        up_write(&DAT_c081ad88);
        crypto_wait_for_test(uVar1);
        uVar1 = 0;
        if (-1 < *(int *)(param_2 + 0x10) << 0x15) {
          crypto_unregister_instance(param_2);
        }
      }
      else {
        up_write(&DAT_c081ad88);
      }
      crypto_mod_put(param_2);
      return uVar1;
    }
    uVar1 = 0xfffffff5;
  }
  return uVar1;
}
