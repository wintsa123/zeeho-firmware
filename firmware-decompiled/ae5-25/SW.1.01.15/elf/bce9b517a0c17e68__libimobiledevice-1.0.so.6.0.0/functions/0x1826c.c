// 功能：实现 idevice_connection_disable_bypass_ssl：清理、释放相关资源或注销对象；调用 SSL_shutdown、SSL_get_error、SSL_free、SSL_CTX_free、free，操作全局量 LAB_0001828c、LAB_0001827c，根据条件分支处理，读写参数对象字段。
// 名称：idevice_connection_disable_bypass_ssl
// 地址：0x1826c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_disable_bypass_ssl(int param_1,int param_2)

{
  SSL *s;
  int iVar1;
  undefined4 *puVar2;
  void *__ptr;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  s = (SSL *)*puVar2;
  if (param_2 == 0) {
    if (s != (SSL *)0x0) {
      iVar1 = SSL_shutdown(s);
      if ((iVar1 == 0) &&
         (iVar1 = SSL_get_error((SSL *)**(undefined4 **)(param_1 + 0xc),0), iVar1 == 0)) {
        SSL_shutdown((SSL *)**(undefined4 **)(param_1 + 0xc));
      }
      puVar2 = *(undefined4 **)(param_1 + 0xc);
      __ptr = (void *)0x0;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0001828c;
      s = (SSL *)*puVar2;
      goto LAB_0001827c;
    }
  }
  else {
LAB_0001827c:
    if (s != (SSL *)0x0) {
      SSL_free(s);
    }
  }
  if ((SSL_CTX *)puVar2[1] != (SSL_CTX *)0x0) {
    SSL_CTX_free((SSL_CTX *)puVar2[1]);
  }
  __ptr = *(void **)(param_1 + 0xc);
LAB_0001828c:
  free(__ptr);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}
