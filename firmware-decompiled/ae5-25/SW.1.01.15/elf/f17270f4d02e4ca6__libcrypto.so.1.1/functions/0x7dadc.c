// 功能：实现 BIO_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、CRYPTO_strdup、CRYPTO_free、ERR_put_error，使用字符串 "crypto/bio/bio_meth.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_meth_new
// 地址：0x7dadc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * BIO_meth_new(undefined4 param_1,char *param_2)

{
  undefined4 *ptr;
  char *pcVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/bio/bio_meth.c",0x26);
  if (ptr != (undefined4 *)0x0) {
    pcVar1 = CRYPTO_strdup(param_2,"crypto/bio/bio_meth.c",0x29);
    ptr[1] = pcVar1;
    if (pcVar1 != (char *)0x0) {
      *ptr = param_1;
      return ptr;
    }
  }
  CRYPTO_free(ptr);
  ERR_put_error(0x20,0x92,0x41,"crypto/bio/bio_meth.c",0x2b);
  return (undefined4 *)0x0;
}
