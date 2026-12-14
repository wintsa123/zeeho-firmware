// 功能：实现 X509V3_NAME_from_section：处理相关业务逻辑；调用 sk_num、sk_value、X509_NAME_add_entry_by_txt，操作全局量 LAB_001eb0ce，根据条件分支处理，包含循环遍历。
// 名称：X509V3_NAME_from_section
// 地址：0x1eb078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_NAME_from_section(X509_NAME *nm,stack_st_CONF_VALUE *dn_sk,ulong chtype)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  byte *field;
  byte bVar4;
  byte *pbVar5;
  int iVar6;

  if (nm == (X509_NAME *)0x0) {
    return 0;
  }
  iVar6 = 0;
  iVar2 = sk_num(&dn_sk->stack);
  if (0 < iVar2) {
    do {
      pvVar3 = sk_value(&dn_sk->stack,iVar6);
      field = *(byte **)((int)pvVar3 + 4);
      bVar4 = *field;
      iVar2 = 0;
      if (bVar4 != 0) {
        pbVar5 = field;
        if (bVar4 != 0x3a && (bVar4 & 0xfd) != 0x2c) {
          do {
            pbVar5 = pbVar5 + 1;
            bVar1 = *pbVar5;
            if (bVar1 == 0) goto LAB_001eb0ce;
          } while (bVar1 != 0x3a && (bVar1 & 0xfd) != 0x2c);
        }
        if (pbVar5[1] != 0) {
          field = pbVar5 + 1;
          bVar4 = pbVar5[1];
        }
LAB_001eb0ce:
        if (bVar4 == 0x2b) {
          field = field + 1;
          iVar2 = -1;
        }
        else {
          iVar2 = 0;
        }
      }
      iVar2 = X509_NAME_add_entry_by_txt
                        (nm,(char *)field,chtype,*(uchar **)((int)pvVar3 + 8),-1,-1,iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar2 = sk_num(&dn_sk->stack);
    } while (iVar6 < iVar2);
  }
  return 1;
}
