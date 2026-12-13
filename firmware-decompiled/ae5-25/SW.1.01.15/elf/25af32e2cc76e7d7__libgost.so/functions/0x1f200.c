// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、ERR_GOST_error 的调用。
// 名称：FUN_0001f200
// 地址：0x1f200
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f200(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  DSA *r;
  int iVar2;

  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x8b,0x77,"gost_pmeth.c",0x107);
    return 0;
  }
  r = DSA_new();
  iVar2 = fill_GOST94_params(r,*piVar1);
  if (iVar2 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x32c,r);
  EVP_PKEY_get0(param_2);
  gost_sign_keygen();
  return 1;
}
