// 功能：功能未能确认；可见对 sk_pop_free 的调用。
// 名称：X509V3_EXT_cleanup
// 地址：0x1e9638
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509V3_EXT_cleanup(void)

{
  sk_pop_free(DAT_00372c44,(func *)&DAT_001e9451);
  DAT_00372c44 = (_STACK *)0x0;
  return;
}
