// 功能：实现 BUF_MEM_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/buffer/buffer.c"，根据条件分支处理，返回处理结果。
// 名称：BUF_MEM_new
// 地址：0x96bd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BUF_MEM * BUF_MEM_new(void)

{
  BUF_MEM *pBVar1;

  pBVar1 = (BUF_MEM *)CRYPTO_zalloc(0x10,"crypto/buffer/buffer.c",0x23);
  if (pBVar1 == (BUF_MEM *)0x0) {
    ERR_put_error(7,0x65,0x41,"crypto/buffer/buffer.c",0x25);
  }
  return pBVar1;
}
