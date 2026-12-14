// 功能：实现 CRYPTO_destroy_dynlockid：清理、释放相关资源或注销对象；调用 CRYPTO_lock、sk_num、sk_value、sk_set、CRYPTO_free，使用字符串 "cryptlib.c"，并访问全局量 DAT_00372708，根据条件分支处理。
// 名称：CRYPTO_destroy_dynlockid
// 地址：0x1be024
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_destroy_dynlockid(int i)

{
  int iVar1;
  int *ptr;
  uint uVar2;

  uVar2 = 0;
  if (i != 0) {
    uVar2 = ~i;
  }
  if (DAT_00372708 == (code *)0x0) {
    return;
  }
  CRYPTO_lock(9,0x1d,"cryptlib.c",0x133);
  if ((DAT_0037271c == (_STACK *)0x0) || (iVar1 = sk_num(DAT_0037271c), iVar1 <= (int)uVar2)) {
    iVar1 = 0x136;
  }
  else {
    ptr = sk_value(DAT_0037271c,uVar2);
    if ((ptr != (int *)0x0) && (iVar1 = *ptr, *ptr = iVar1 + -1, iVar1 + -1 < 1)) {
      sk_set(DAT_0037271c,uVar2,(void *)0x0);
      CRYPTO_lock(10,0x1d,"cryptlib.c",0x148);
      (*DAT_00372708)(ptr[1],"cryptlib.c",0x14b);
      CRYPTO_free(ptr);
      return;
    }
    iVar1 = 0x148;
  }
  CRYPTO_lock(10,0x1d,"cryptlib.c",iVar1);
  return;
}
