// 功能：实现 asn1_ex_i2c：处理相关业务逻辑；调用 i2c_ASN1_INTEGER、i2c_ASN1_BIT_STRING、memcpy，操作全局量 LAB_001da1a2、LAB_001da1a8，按多分支选择处理路径，读写参数对象字段。
// 名称：asn1_ex_i2c
// 地址：0x1da174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int asn1_ex_i2c(ASN1_VALUE **pval,uchar *cont,int *putype,ASN1_ITEM *it)

{
  int iVar1;
  uchar **ppuVar2;
  undefined1 *__src;
  ASN1_VALUE *pAVar3;
  code *pcVar4;
  size_t sVar5;
  size_t __n;
  uchar *local_24 [2];
  undefined1 local_19 [5];

  local_24[0] = cont;
  if ((it->funcs != (void *)0x0) &&
     (pcVar4 = *(code **)((int)it->funcs + 0x18), pcVar4 != (code *)0x0)) {
    iVar1 = (*pcVar4)();
    return iVar1;
  }
  if (it->itype != '\0') {
    pAVar3 = *pval;
    if (pAVar3 != (ASN1_VALUE *)0x0) {
      if (it->itype != '\x05') {
        iVar1 = it->utype;
        goto LAB_001da1a2;
      }
      sVar5 = *(size_t *)(pAVar3 + 4);
      *putype = sVar5;
      goto LAB_001da1a8;
    }
    goto LAB_001da20e;
  }
  iVar1 = it->utype;
  if (iVar1 != 1) {
    pAVar3 = *pval;
    if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_001da20e;
LAB_001da1a2:
    if (iVar1 == -4) {
      pval = (ASN1_VALUE **)(pAVar3 + 4);
      sVar5 = *(size_t *)pAVar3;
      *putype = sVar5;
      goto LAB_001da1a8;
    }
  }
  sVar5 = *putype;
LAB_001da1a8:
  switch(sVar5) {
  case 1:
    pAVar3 = *pval;
    if (pAVar3 != (ASN1_VALUE *)0xffffffff) {
      if (it->utype == -4) {
LAB_001da244:
        __n = 1;
        local_19[0] = SUB41(pAVar3,0);
        __src = local_19;
        goto joined_r0x001da1e2;
      }
      if (pAVar3 == (ASN1_VALUE *)0x0) {
        if (it->size != 0) goto LAB_001da244;
      }
      else if (it->size < 1) goto LAB_001da244;
    }
    goto LAB_001da20e;
  case 2:
  case 10:
    ppuVar2 = (uchar **)0x0;
    if (cont != (uchar *)0x0) {
      ppuVar2 = local_24;
    }
    sVar5 = i2c_ASN1_INTEGER((ASN1_INTEGER *)*pval,ppuVar2);
    break;
  case 3:
    ppuVar2 = (uchar **)0x0;
    if (cont != (uchar *)0x0) {
      ppuVar2 = local_24;
    }
    sVar5 = i2c_ASN1_BIT_STRING((ASN1_BIT_STRING *)*pval,ppuVar2);
    break;
  default:
    pAVar3 = *pval;
    if ((it->size == 0x800) && (*(int *)(pAVar3 + 0xc) << 0x1b < 0)) {
      if (cont == (uchar *)0x0) {
        return -2;
      }
      *(uchar **)(pAVar3 + 8) = cont;
      *(undefined4 *)pAVar3 = 0;
      return -2;
    }
    __n = *(size_t *)pAVar3;
    if (cont == (uchar *)0x0) {
      return __n;
    }
    if (__n == 0) {
      return 0;
    }
    __src = *(undefined1 **)(pAVar3 + 8);
    sVar5 = __n;
LAB_001da1e4:
    memcpy(cont,__src,__n);
    break;
  case 5:
    sVar5 = 0;
    break;
  case 6:
    __n = *(size_t *)(*pval + 0xc);
    __src = *(undefined1 **)(*pval + 0x10);
    sVar5 = __n;
    if (__n != 0 && __src != (undefined1 *)0x0) {
joined_r0x001da1e2:
      if (cont == (uchar *)0x0) {
        return sVar5;
      }
      goto LAB_001da1e4;
    }
LAB_001da20e:
    sVar5 = 0xffffffff;
  }
  return sVar5;
}
