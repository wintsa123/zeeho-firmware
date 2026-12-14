// 功能：实现 EVP_cleanup：清理、释放相关资源或注销对象；调用 OBJ_NAME_cleanup、EVP_PBE_cleanup、OBJ_cleanup、sk_pop_free、sk_free，操作全局量 DAT_001f3f7d，根据条件分支处理。
// 名称：EVP_cleanup
// 地址：0x1d31e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_cleanup(void)

{
  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  OBJ_NAME_cleanup(-1);
  EVP_PBE_cleanup();
  if (obj_cleanup_defer == 2) {
    obj_cleanup_defer = 0;
    OBJ_cleanup();
  }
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
