// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：CMS_RecipientInfo_kari_get0_reks
// 地址：0x21b38c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_kari_get0_reks(int *param_1)

{
  if (*param_1 == 1) {
    return *(undefined4 *)(param_1[1] + 0x10);
  }
  ERR_put_error(0x2e,0xac,0xb5,"cms_kari.c",0x60);
  return 0;
}
