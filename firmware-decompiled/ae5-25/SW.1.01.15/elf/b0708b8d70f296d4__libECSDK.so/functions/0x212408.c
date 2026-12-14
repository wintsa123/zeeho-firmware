// 功能：实现 i2d_ASN1_BOOLEAN：处理相关业务逻辑；调用 ASN1_object_size、CRYPTO_malloc、ERR_put_error、ASN1_put_object，使用字符串 "a_bool.c"，根据条件分支处理，返回处理结果。
// 名称：i2d_ASN1_BOOLEAN
// 地址：0x212408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_BOOLEAN(int a,uchar **pp)

{
  int num;
  uchar *puVar1;
  uchar *local_24 [2];

  num = ASN1_object_size(0,1,1);
  if (pp != (uchar **)0x0) {
    local_24[0] = *pp;
    if (local_24[0] == (uchar *)0x0) {
      puVar1 = CRYPTO_malloc(num,"a_bool.c",0x49);
      local_24[0] = puVar1;
      if (puVar1 == (uchar *)0x0) {
        ERR_put_error(0xd,0xdf,0x41,"a_bool.c",0x4a);
        return 0;
      }
      ASN1_put_object(local_24,0,1,1,0);
      *local_24[0] = (uchar)a;
    }
    else {
      ASN1_put_object(local_24,0,1,1,0);
      *local_24[0] = (uchar)a;
      puVar1 = local_24[0] + 1;
    }
    *pp = puVar1;
  }
  return num;
}
