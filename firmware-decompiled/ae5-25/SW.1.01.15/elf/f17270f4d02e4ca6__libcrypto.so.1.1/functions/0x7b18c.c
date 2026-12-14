// 功能：实现 BIO_vprintf：处理相关业务逻辑；调用 FUN_00079e20、CRYPTO_free、BIO_write，根据条件分支处理，返回处理结果。
// 名称：BIO_vprintf
// 地址：0x7b18c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_vprintf(BIO *bio,char *format,va_list args)

{
  int iVar1;
  int local_82c;
  undefined1 *local_828;
  undefined4 local_824;
  void *local_820;
  undefined1 auStack_81c [4];
  undefined1 auStack_818 [2052];

  local_824 = 0x800;
  local_820 = (void *)0x0;
  local_828 = auStack_818;
  iVar1 = FUN_00079e20(&local_828,&local_820,&local_824,&local_82c,auStack_81c,format,args);
  if (iVar1 == 0) {
    iVar1 = -1;
    CRYPTO_free(local_820);
  }
  else {
    if (local_820 == (void *)0x0) {
      iVar1 = BIO_write(bio,auStack_818,local_82c);
      return iVar1;
    }
    iVar1 = BIO_write(bio,local_820,local_82c);
    CRYPTO_free(local_820);
  }
  return iVar1;
}
