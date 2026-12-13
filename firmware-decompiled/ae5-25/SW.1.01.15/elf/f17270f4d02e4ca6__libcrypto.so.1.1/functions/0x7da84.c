// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、ERR_put_error 的调用。
// 名称：BIO_get_new_index
// 地址：0x7da84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_get_new_index(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = CRYPTO_THREAD_run_once(&DAT_001dc93c,&LAB_0007da58_1);
  if ((iVar2 == 0) || (DAT_001dc938 == 0)) {
    ERR_put_error(0x20,0x66,0x41,"crypto/bio/bio_meth.c",0x1c);
    iVar2 = -1;
  }
  else {
    do {
      ExclusiveAccess(0x1db8c4);
      bVar1 = (bool)hasExclusiveAccess(0x1db8c4);
    } while (!bVar1);
    iVar2 = DAT_001db8c4 + 1;
    DAT_001db8c4 = DAT_001db8c4 + 1;
  }
  return iVar2;
}
