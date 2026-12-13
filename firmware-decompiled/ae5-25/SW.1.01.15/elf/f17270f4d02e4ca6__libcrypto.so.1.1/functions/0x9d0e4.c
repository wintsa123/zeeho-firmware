// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：CMS_RecipientInfo_kari_get0_alg
// 地址：0x9d0e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_kari_get0_alg(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (*param_1 != 1) {
    ERR_put_error(0x2e,0xaf,0xb5,"crypto/cms/cms_kari.c",0x1b);
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1[1] + 0xc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1[1] + 8);
  }
  return 1;
}
