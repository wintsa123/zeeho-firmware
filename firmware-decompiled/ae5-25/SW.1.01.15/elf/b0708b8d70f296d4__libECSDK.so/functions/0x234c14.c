// 功能：功能未能确认；可见对 BIO_ctrl 的调用。
// 名称：BIO_asn1_set_suffix
// 地址：0x234c14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BIO_asn1_set_suffix(BIO *b,undefined1 *suffix,undefined1 *suffix_free)

{
  long lVar1;
  undefined1 *local_10;
  undefined1 *local_c;

  local_10 = suffix;
  local_c = suffix_free;
  lVar1 = BIO_ctrl(b,0x97,0,&local_10);
  return lVar1;
}
