// 功能：实现 ASN1_digest：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error、EVP_Digest、CRYPTO_free，使用字符串 "a_digest.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_digest
// 地址：0x20e9c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_digest(undefined1 *i2d,EVP_MD *type,char *data,uchar *md,uint *len)

{
  size_t count;
  void *data_00;
  int iVar1;
  uint uVar2;
  void *local_24;

  count = (*(code *)i2d)(data,0);
  data_00 = CRYPTO_malloc(count,"a_digest.c",0x52);
  if (data_00 == (void *)0x0) {
    ERR_put_error(0xd,0xb8,0x41,"a_digest.c",0x53);
    uVar2 = 0;
  }
  else {
    local_24 = data_00;
    (*(code *)i2d)(data,&local_24);
    iVar1 = EVP_Digest(data_00,count,md,len,type,(ENGINE *)0x0);
    uVar2 = (uint)(iVar1 != 0);
    CRYPTO_free(data_00);
  }
  return uVar2;
}
