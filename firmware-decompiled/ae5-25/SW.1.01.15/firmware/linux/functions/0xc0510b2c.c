// 功能：功能未能确认；可见对 crypto_authenc_esn_genicv_tail_constprop_0 的调用。
// 名称：authenc_esn_geniv_ahash_done
// 地址：0xc0510b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void authenc_esn_geniv_ahash_done(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    uVar1 = crypto_authenc_esn_genicv_tail_constprop_0(iVar2);
                    /* WARNING: Could not recover jumptable at 0xc0510b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 8))(iVar2,uVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0510b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 8))(iVar2);
  return;
}
