// 功能：实现 OPENSSL_utf82uni：处理相关业务逻辑；调用 strlen、CRYPTO_malloc、UTF8_getc、OPENSSL_asc2uni、ERR_put_error，使用字符串 "crypto/pkcs12/p12_utl.c"，并访问全局量 LAB_0012bdd2，根据条件分支处理。
// 名称：OPENSSL_utf82uni
// 地址：0x12bc9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * OPENSSL_utf82uni(char *param_1,size_t param_2,uchar **param_3,int *param_4)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  int iVar4;
  int iVar5;
  uchar *puVar6;
  int iVar7;
  int local_34;
  ulong local_2c [2];

  local_2c[0] = 0;
  if (param_2 == 0xffffffff) {
    param_2 = strlen(param_1);
  }
  if ((int)param_2 < 1) {
    puVar2 = CRYPTO_malloc(2,"crypto/pkcs12/p12_utl.c",0x75);
    if (puVar2 == (uchar *)0x0) goto LAB_0012bdd2;
    local_34 = 2;
    puVar3 = puVar2;
  }
  else {
    iVar5 = 0;
    local_34 = 0;
    do {
      iVar1 = UTF8_getc((uchar *)(param_1 + iVar5),param_2 - iVar5,local_2c);
      if (iVar1 < 0) {
        puVar2 = OPENSSL_asc2uni(param_1,param_2,param_3,param_4);
        return puVar2;
      }
      if (0x10ffff < local_2c[0]) {
        return (uchar *)0x0;
      }
      iVar5 = iVar5 + iVar1;
      if (local_2c[0] < 0x10000) {
        local_34 = local_34 + 2;
      }
      else {
        local_34 = local_34 + 4;
      }
    } while (iVar5 < (int)param_2);
    local_34 = local_34 + 2;
    puVar3 = CRYPTO_malloc(local_34,"crypto/pkcs12/p12_utl.c",0x75);
    if (puVar3 == (uchar *)0x0) {
LAB_0012bdd2:
      ERR_put_error(0x23,0x81,0x41,"crypto/pkcs12/p12_utl.c",0x76);
      return (uchar *)0x0;
    }
    iVar5 = 0;
    puVar6 = puVar3;
    do {
      while( true ) {
        iVar1 = UTF8_getc((uchar *)(param_1 + iVar5),param_2 - iVar5,local_2c);
        iVar7 = (local_2c[0] & 0x3ff) + 0xdc00;
        iVar4 = (local_2c[0] - 0x10000 >> 10) + 0xd800;
        if (0xffff < local_2c[0]) break;
        puVar2 = puVar6 + 2;
        *puVar6 = (uchar)(local_2c[0] >> 8);
        iVar5 = iVar5 + iVar1;
        puVar6[1] = (uchar)local_2c[0];
        puVar6 = puVar2;
        if ((int)param_2 <= iVar5) goto LAB_0012bd96;
      }
      iVar5 = iVar5 + iVar1;
      puVar6[1] = (uchar)iVar4;
      puVar6[3] = (uchar)iVar7;
      puVar2 = puVar6 + 4;
      *puVar6 = (uchar)((uint)iVar4 >> 8);
      puVar6[2] = (uchar)((uint)iVar7 >> 8);
      puVar6 = puVar2;
      local_2c[0] = local_2c[0] - 0x10000;
    } while (iVar5 < (int)param_2);
  }
LAB_0012bd96:
  *puVar2 = '\0';
  puVar2[1] = '\0';
  if (param_4 != (int *)0x0) {
    *param_4 = local_34;
  }
  if (param_3 == (uchar **)0x0) {
    return puVar3;
  }
  *param_3 = puVar3;
  return puVar3;
}
