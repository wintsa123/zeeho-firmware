// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// 名称：X509V3_EXT_nconf_nid
// 地址：0x214cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_nconf_nid(CONF *conf,X509V3_CTX *ctx,int ext_nid,char *value)

{
  size_t sVar1;
  int iVar2;
  ushort **ppuVar3;
  X509_EXTENSION *pXVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  sVar1 = strlen(value);
  if (sVar1 < 9) {
    uVar8 = 0;
LAB_00214d3c:
    if (sVar1 < 4) goto LAB_00214d42;
  }
  else {
    iVar2 = strncmp(value,"critical,",9);
    if (iVar2 == 0) {
      ppuVar3 = __ctype_b_loc();
      pbVar6 = (byte *)(value + 9);
      do {
        value = (char *)pbVar6;
        pbVar6 = (byte *)(value + 1);
      } while ((int)((uint)(*ppuVar3)[(byte)*value] << 0x12) < 0);
      uVar8 = 1;
      sVar1 = strlen(value);
      goto LAB_00214d3c;
    }
    uVar8 = 0;
  }
  iVar2 = strncmp(value,"DER:",4);
  if (iVar2 == 0) {
    pbVar6 = (byte *)(value + 4);
    uVar9 = 1;
  }
  else {
    if ((sVar1 == 4) || (iVar2 = strncmp(value,"ASN1:",5), iVar2 != 0)) {
LAB_00214d42:
      pXVar4 = (X509_EXTENSION *)FUN_002149ac(conf,ctx,ext_nid,uVar8,value);
      return pXVar4;
    }
    pbVar6 = (byte *)(value + 5);
    uVar9 = 2;
  }
  ppuVar3 = __ctype_b_loc();
  do {
    pbVar7 = pbVar6;
    pbVar6 = pbVar7 + 1;
  } while ((int)((uint)(*ppuVar3)[*pbVar7] << 0x12) < 0);
  pcVar5 = OBJ_nid2sn(ext_nid);
  pXVar4 = (X509_EXTENSION *)FUN_0021486c(pcVar5,pbVar7,uVar8,uVar9,ctx);
  return pXVar4;
}
