// 功能：实现 idevice_connection_disable_ssl：清理、释放相关资源或注销对象；调用 SSL_shutdown、SSL_free、SSL_CTX_free、free、debug_info_real，使用字符串 "idevice_connection_disable_ssl"，根据条件分支处理，读写参数对象字段。
// 名称：idevice_connection_disable_ssl
// 地址：0x20534
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
idevice_connection_disable_ssl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  SSL *s;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
      s = (SSL *)**(undefined4 **)(param_1 + 0xc);
      if ((s != (SSL *)0x0) && (iVar1 = SSL_shutdown(s), iVar1 == 0)) {
        SSL_shutdown((SSL *)**(undefined4 **)(param_1 + 0xc));
      }
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      if (puVar3 != (undefined4 *)0x0) {
        if ((SSL *)*puVar3 != (SSL *)0x0) {
          SSL_free((SSL *)*puVar3);
        }
        if ((SSL_CTX *)puVar3[1] != (SSL_CTX *)0x0) {
          SSL_CTX_free((SSL_CTX *)puVar3[1]);
        }
      }
      free(*(void **)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
      debug_info_real("idevice_connection_disable_ssl","src/idevice.c",0x409,"SSL mode disabled",
                      param_4);
      uVar2 = 0;
    }
  }
  return uVar2;
}
