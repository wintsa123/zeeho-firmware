// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：X509V3_NAME_from_section
// 地址：0x1711a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_NAME_from_section(X509_NAME *nm,stack_st_CONF_VALUE *dn_sk,ulong chtype)

{
  int iVar1;
  int iVar2;
  byte *field;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;

  if (nm == (X509_NAME *)0x0) {
    return 0;
  }
  iVar1 = OPENSSL_sk_num(dn_sk);
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = OPENSSL_sk_value(dn_sk,iVar6);
      field = *(byte **)(iVar2 + 4);
      bVar3 = *field;
      iVar1 = 0;
      if (bVar3 != 0) {
        pbVar5 = field;
        bVar4 = bVar3;
        do {
          if (bVar4 == 0x3a || (bVar4 & 0xfd) == 0x2c) {
            if (pbVar5[1] != 0) {
              field = pbVar5 + 1;
              bVar3 = pbVar5[1];
            }
            break;
          }
          pbVar5 = pbVar5 + 1;
          bVar4 = *pbVar5;
        } while (bVar4 != 0);
        if (bVar3 == 0x2b) {
          field = field + 1;
          iVar1 = -1;
        }
        else {
          iVar1 = 0;
        }
      }
      iVar1 = X509_NAME_add_entry_by_txt(nm,(char *)field,chtype,*(uchar **)(iVar2 + 8),-1,-1,iVar1)
      ;
      if (iVar1 == 0) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar1 = OPENSSL_sk_num(dn_sk);
    } while (iVar6 < iVar1);
  }
  return 1;
}
