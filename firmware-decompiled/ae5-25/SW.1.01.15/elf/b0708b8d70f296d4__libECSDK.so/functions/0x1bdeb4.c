// 功能：实现 CRYPTO_get_new_dynlockid：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_lock、sk_new_null、CRYPTO_malloc、CRYPTO_free，使用字符串 "cryptlib.c"，并访问全局量 DAT_00372700，根据条件分支处理。
// 名称：CRYPTO_get_new_dynlockid
// 地址：0x1bdeb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_get_new_dynlockid(void)

{
  undefined4 *ptr;
  int iVar1;
  uint uVar2;

  if (DAT_00372700 == (code *)0x0) {
    ERR_put_error(0xf,0x67,100,"cryptlib.c",0xf8);
    return 0;
  }
  CRYPTO_lock(9,0x1d,"cryptlib.c",0xfb);
  if ((DAT_0037271c == (_STACK *)0x0) &&
     (DAT_0037271c = sk_new_null(), DAT_0037271c == (_STACK *)0x0)) {
    CRYPTO_lock(10,0x1d,"cryptlib.c",0xfe);
    ERR_put_error(0xf,0x67,0x41,"cryptlib.c",0xff);
    return 0;
  }
  CRYPTO_lock(10,0x1d,"cryptlib.c",0x102);
  ptr = CRYPTO_malloc(8,"cryptlib.c",0x104);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(0xf,0x67,0x41,"cryptlib.c",0x106);
    uVar2 = 0;
  }
  else {
    *ptr = 1;
    iVar1 = (*DAT_00372700)("cryptlib.c",0x10a);
    ptr[1] = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      ERR_put_error(0xf,0x67,0x41,"cryptlib.c",0x10d);
      return 0;
    }
    CRYPTO_lock(9,0x1d,"cryptlib.c",0x111);
    uVar2 = sk_find(DAT_0037271c,(void *)0x0);
    if (uVar2 == 0xffffffff) {
      iVar1 = sk_push(DAT_0037271c,ptr);
      uVar2 = iVar1 - 1;
      CRYPTO_lock(10,0x1d,"cryptlib.c",0x121);
      if (uVar2 == 0xffffffff) {
        (*DAT_00372708)(ptr[1],"cryptlib.c",0x124);
        CRYPTO_free(ptr);
        return 1;
      }
    }
    else {
      sk_set(DAT_0037271c,uVar2,ptr);
      CRYPTO_lock(10,0x1d,"cryptlib.c",0x121);
    }
    uVar2 = ~uVar2;
  }
  return uVar2;
}
