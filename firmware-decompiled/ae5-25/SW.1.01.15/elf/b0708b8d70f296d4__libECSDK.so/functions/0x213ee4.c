// 功能：功能未能确认；可见对 sk_pop_free 的调用。
// 名称：ASN1_STRING_TABLE_cleanup
// 地址：0x213ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_STRING_TABLE_cleanup(void)

{
  _STACK *st;

  st = DAT_00372db4;
  if (DAT_00372db4 == (_STACK *)0x0) {
    return;
  }
  DAT_00372db4 = (_STACK *)0x0;
  sk_pop_free(st,(func *)&DAT_00213c7d);
  return;
}
