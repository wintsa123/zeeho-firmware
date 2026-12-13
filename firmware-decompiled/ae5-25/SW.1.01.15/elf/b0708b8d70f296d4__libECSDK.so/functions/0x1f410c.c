// 功能：功能未能确认；可见对 sk_pop_free、sk_free 的调用。
// 名称：OBJ_sigid_free
// 地址：0x1f410c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OBJ_sigid_free(void)

{
  if (sig_app != (_STACK *)0x0) {
    sk_pop_free(sig_app,(func *)&DAT_001f3f7d);
    sig_app = (_STACK *)0x0;
  }
  if (sigx_app != (_STACK *)0x0) {
    sk_free(sigx_app);
    sigx_app = (_STACK *)0x0;
  }
  return;
}
