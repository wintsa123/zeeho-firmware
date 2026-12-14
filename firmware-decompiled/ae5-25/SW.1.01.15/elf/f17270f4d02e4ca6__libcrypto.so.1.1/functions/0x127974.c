// 功能：实现 PEM_ASN1_read_bio：查询、读取或获取所需数据；调用 PEM_bytes_read_bio、ERR_put_error、CRYPTO_free，使用字符串 "crypto/pem/pem_oth.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_ASN1_read_bio
// 地址：0x127974
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * PEM_ASN1_read_bio(undefined1 *d2i,char *name,BIO *bp,void **x,undefined1 *cb,void *u)

{
  int iVar1;
  void *pvVar2;
  uchar *local_24;
  uchar *local_20;
  long local_1c [2];

  local_24 = (uchar *)0x0;
  local_20 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio(&local_20,local_1c,(char **)0x0,name,bp,cb,u);
  pvVar2 = (void *)0x0;
  if (iVar1 != 0) {
    local_24 = local_20;
    pvVar2 = (void *)(*(code *)d2i)(x,&local_24,local_1c[0]);
    if (pvVar2 == (void *)0x0) {
      ERR_put_error(9,0x67,0xd,"crypto/pem/pem_oth.c",0x21);
    }
    CRYPTO_free(local_20);
  }
  return pvVar2;
}
