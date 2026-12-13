// 功能：功能未能确认；可见对 fopen、d2i_PKCS12_fp 的调用。
// 名称：FUN_000ae798
// 地址：0xae798
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae798(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  FILE *fp;
  PKCS12 *pPVar1;
  undefined4 uVar2;

  fp = fopen(param_3,"rb");
  if (fp != (FILE *)0x0) {
    pPVar1 = d2i_PKCS12_fp(fp,(PKCS12 **)0x0);
    fclose(fp);
    if (pPVar1 != (PKCS12 *)0x0) {
      uVar2 = FUN_000ae5d0(param_1,param_2,pPVar1,param_4);
      return uVar2;
    }
    FUN_000acb4c(3,"tls_read_pkcs12","Failed to use PKCS#12 file");
  }
  return 0xffffffff;
}
