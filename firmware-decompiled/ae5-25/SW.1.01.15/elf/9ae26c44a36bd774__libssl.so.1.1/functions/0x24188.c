// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：FUN_00024188
// 地址：0x24188
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00024188(void)

{
  int iVar1;

  iVar1 = CRYPTO_zalloc(8,"ssl/pqueue.c",0x28);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0x271,0x41,"ssl/pqueue.c",0x2b);
    return 0;
  }
  return iVar1;
}
