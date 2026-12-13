// 功能：功能未能确认；可见对 sk_new_null、ERR_put_error 的调用。
// 名称：CRYPTO_get_new_lockid
// 地址：0x1bdbdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CRYPTO_get_new_lockid(char *name)

{
  char *data;
  int iVar1;

  if ((DAT_003726fc == (_STACK *)0x0) &&
     (DAT_003726fc = sk_new_null(), DAT_003726fc == (_STACK *)0x0)) {
    ERR_put_error(0xf,0x65,0x41,"cryptlib.c",0xdd);
    return 0;
  }
  data = BUF_strdup(name);
  if (data == (char *)0x0) {
    ERR_put_error(0xf,0x65,0x41,"cryptlib.c",0xe1);
    return 0;
  }
  iVar1 = sk_push(DAT_003726fc,data);
  if (iVar1 == 0) {
    CRYPTO_free(data);
    return 0;
  }
  return iVar1 + 0x29;
}
