// 功能：实现 BIO_ADDR_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/bio/b_addr.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_ADDR_new
// 地址：0x785d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined2 * BIO_ADDR_new(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)CRYPTO_zalloc(0x70,"crypto/bio/b_addr.c",0x28);
  if (puVar1 == (undefined2 *)0x0) {
    ERR_put_error(0x20,0x90,0x41,"crypto/bio/b_addr.c",0x2b);
  }
  else {
    *puVar1 = 0;
  }
  return puVar1;
}
