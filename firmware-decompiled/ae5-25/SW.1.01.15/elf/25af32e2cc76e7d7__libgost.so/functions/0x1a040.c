// 功能：功能未能确认；可见对 BN_new、BN_dec2bn 的调用。
// 名称：gost94_nid_by_params
// 地址：0x1a040
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 gost94_nid_by_params(int param_1)

{
  int iVar1;
  char *str;
  undefined4 *puVar2;
  BIGNUM *local_14;

  local_14 = BN_new();
  if (R3410_paramset._12_4_ != 0) {
    str = (char *)R3410_paramset._12_4_;
    puVar2 = (undefined4 *)R3410_paramset;
    do {
      BN_dec2bn(&local_14,str);
      iVar1 = BN_cmp(local_14,*(BIGNUM **)(param_1 + 0x10));
      if (iVar1 == 0) {
        BN_free(local_14);
        return *puVar2;
      }
      str = (char *)puVar2[7];
      puVar2 = puVar2 + 4;
    } while (str != (char *)0x0);
  }
  BN_free(local_14);
  return 0;
}
