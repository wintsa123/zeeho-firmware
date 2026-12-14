// 功能：实现 TS_RESP_verify_response：检查条件或比较数据并返回判断结果；调用 ASN1_INTEGER_get、memset、FUN_001545f4、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "unknown code"，并访问全局量 PTR_s_granted_001d4f30，根据条件分支处理。
// 名称：TS_RESP_verify_response
// 地址：0x1547a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_RESP_verify_response(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ASN1_BIT_STRING *a;
  size_t sVar4;
  int iVar5;
  ASN1_STRING *pAVar6;
  char *pcVar7;
  char *__dest;
  char *ptr;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  char *local_12c;
  char local_128 [4];
  undefined4 uStack_124;
  char acStack_120 [252];

  puVar9 = (undefined4 *)*param_2;
  uVar10 = param_2[1];
  uVar12 = param_2[2];
  uVar2 = ASN1_INTEGER_get((ASN1_INTEGER *)*puVar9);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(&uStack_124,0,0xfc);
  if (uVar2 < 2) {
    iVar3 = FUN_001545f4(param_1,uVar10,uVar12);
    return iVar3 != 0;
  }
  if (uVar2 < 6) {
    local_12c = (&PTR_s_granted_001d4f30)[uVar2];
  }
  else {
    local_12c = "unknown code";
  }
  iVar3 = OPENSSL_sk_num(puVar9[1]);
  if (iVar3 < 1) {
    ptr = (char *)0x0;
  }
  else {
    iVar11 = 0;
    uVar10 = puVar9[1];
    iVar3 = 0;
    while( true ) {
      iVar5 = OPENSSL_sk_num(uVar10);
      if (iVar5 <= iVar3) break;
      pAVar6 = (ASN1_STRING *)OPENSSL_sk_value(uVar10,iVar3);
      iVar5 = ASN1_STRING_length(pAVar6);
      if (0xfffff - iVar11 < iVar5) {
        return false;
      }
      iVar5 = ASN1_STRING_length(pAVar6);
      iVar11 = iVar5 + iVar11 + 1;
      iVar3 = iVar3 + 1;
    }
    ptr = CRYPTO_malloc(iVar11,"crypto/ts/ts_rsp_verify.c",0x216);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x2f,0x69,0x41,"crypto/ts/ts_rsp_verify.c",0x217);
      return false;
    }
    pcVar7 = ptr;
    for (iVar3 = 0; iVar11 = OPENSSL_sk_num(uVar10), iVar3 < iVar11; iVar3 = iVar3 + 1) {
      pAVar6 = (ASN1_STRING *)OPENSSL_sk_value(uVar10,iVar3);
      sVar4 = ASN1_STRING_length(pAVar6);
      __dest = pcVar7;
      if (iVar3 != 0) {
        __dest = pcVar7 + 1;
        *pcVar7 = '/';
      }
      pcVar7 = (char *)ASN1_STRING_get0_data(pAVar6);
      strncpy(__dest,pcVar7,sVar4);
      pcVar7 = __dest + sVar4;
    }
    *pcVar7 = '\0';
  }
  a = (ASN1_BIT_STRING *)puVar9[2];
  if (a != (ASN1_BIT_STRING *)0x0) {
    bVar1 = true;
    piVar8 = &DAT_001d4f48;
    while( true ) {
      iVar3 = ASN1_BIT_STRING_get_bit(a,*piVar8);
      if (iVar3 != 0) {
        if (!bVar1) {
          sVar4 = strlen(local_128);
          pcVar7 = local_128 + sVar4;
          pcVar7[0] = ',';
          pcVar7[1] = '\0';
        }
        strcat(local_128,(char *)piVar8[1]);
        bVar1 = false;
      }
      piVar8 = piVar8 + 2;
      if (piVar8 == (int *)&DAT_001d4f88) break;
      a = (ASN1_BIT_STRING *)puVar9[2];
    }
  }
  if (local_128[0] == '\0') {
    builtin_strncpy(local_128,"unsp",4);
    uStack_124._0_1_ = 'e';
    uStack_124._1_1_ = 'c';
    uStack_124._2_1_ = 'i';
    uStack_124._3_1_ = 'f';
    builtin_strncpy(acStack_120,"ied",4);
  }
  ERR_put_error(0x2f,0x68,0x6b,"crypto/ts/ts_rsp_verify.c",0x1fd);
  pcVar7 = ptr;
  if (ptr == (char *)0x0) {
    pcVar7 = "unspecified";
  }
  ERR_add_error_data(6,"status code: ",local_12c,", status text: ",pcVar7,", failure codes: ",
                     local_128);
  CRYPTO_free(ptr);
  return false;
}
