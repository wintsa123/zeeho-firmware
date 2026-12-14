// 功能：实现 i2d_PrivateKey：处理相关业务逻辑；调用 EVP_PKEY2PKCS8、i2d_PKCS8_PRIV_KEY_INFO、PKCS8_PRIV_KEY_INFO_free、ERR_put_error，使用字符串 "crypto/asn1/i2d_pr.c"，根据条件分支处理，返回处理结果。
// 名称：i2d_PrivateKey
// 地址：0x70c2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PrivateKey(EVP_PKEY *a,uchar **pp)

{
  int iVar1;
  PKCS8_PRIV_KEY_INFO *a_00;
  EVP_PKEY_ASN1_METHOD *pEVar2;

  pEVar2 = a->ameth;
  if (pEVar2 != (EVP_PKEY_ASN1_METHOD *)0x0) {
    if (*(code **)(pEVar2 + 100) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00070c3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(pEVar2 + 100))();
      return iVar1;
    }
    if (*(int *)(pEVar2 + 0x28) != 0) {
      a_00 = EVP_PKEY2PKCS8(a);
      if (a_00 == (PKCS8_PRIV_KEY_INFO *)0x0) {
        return 0;
      }
      iVar1 = i2d_PKCS8_PRIV_KEY_INFO(a_00,pp);
      PKCS8_PRIV_KEY_INFO_free(a_00);
      return iVar1;
    }
  }
  ERR_put_error(0xd,0xa3,0xa7,"crypto/asn1/i2d_pr.c",0x1f);
  return -1;
}
