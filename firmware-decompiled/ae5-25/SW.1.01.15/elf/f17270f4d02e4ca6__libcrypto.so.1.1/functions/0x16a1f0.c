// 功能：实现 X509V3_EXT_nconf_nid：处理相关业务逻辑；调用 strlen、strncmp、FUN_000a5114、FUN_00169ef8、OBJ_nid2sn，使用字符串 "DER:"，并访问全局量 LAB_0016a23a，根据条件分支处理。
// 名称：X509V3_EXT_nconf_nid
// 地址：0x16a1f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_nconf_nid(CONF *conf,X509V3_CTX *ctx,int ext_nid,char *value)

{
  uint uVar1;
  int iVar2;
  X509_EXTENSION *pXVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = strlen(value);
  if (uVar1 < 9) {
    uVar6 = 0;
joined_r0x0016a294:
    if (uVar1 < 4) goto LAB_0016a23a;
    iVar2 = strncmp(value,"DER:",4);
    if (iVar2 == 0) goto LAB_0016a25e;
    if (uVar1 == 4) goto LAB_0016a23a;
  }
  else {
    iVar2 = strncmp(value,"critical,",9);
    if (iVar2 == 0) {
      pcVar4 = value + 9;
      do {
        value = pcVar4;
        iVar2 = FUN_000a5114(*value,8);
        pcVar4 = value + 1;
      } while (iVar2 != 0);
      uVar6 = 1;
      uVar1 = strlen(value);
      goto joined_r0x0016a294;
    }
    iVar2 = strncmp(value,"DER:",4);
    uVar6 = 0;
    if (iVar2 == 0) {
LAB_0016a25e:
      uVar7 = 1;
      pcVar4 = value + 4;
      goto LAB_0016a264;
    }
    uVar6 = 0;
  }
  iVar2 = strncmp(value,"ASN1:",5);
  if (iVar2 != 0) {
LAB_0016a23a:
    pXVar3 = (X509_EXTENSION *)FUN_00169ef8(conf,ctx,ext_nid,uVar6,value);
    return pXVar3;
  }
  uVar7 = 2;
  pcVar4 = value + 5;
LAB_0016a264:
  do {
    pcVar5 = pcVar4;
    iVar2 = FUN_000a5114(*pcVar5,8);
    pcVar4 = pcVar5 + 1;
  } while (iVar2 != 0);
  pcVar4 = OBJ_nid2sn(ext_nid);
  pXVar3 = (X509_EXTENSION *)FUN_00169d18(pcVar4,pcVar5,uVar6,uVar7,ctx);
  return pXVar3;
}
