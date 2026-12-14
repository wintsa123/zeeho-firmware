// 功能：实现 ASN1_template_i2d：处理相关业务逻辑；调用 ASN1_item_ex_i2d、ASN1_object_size、ASN1_put_object、sk_num、sk_value，使用字符串 "tasn_enc.c"，根据条件分支处理，包含循环遍历。
// 名称：ASN1_template_i2d
// 地址：0x1daae4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_template_i2d(ASN1_VALUE **pval,uchar **out,ASN1_TEMPLATE *tt)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *ptr;
  uchar *ptr_00;
  int iVar5;
  size_t __nmemb;
  uint uVar6;
  _STACK *p_Var7;
  ASN1_ITEM *it;
  uint aclass;
  bool bVar8;
  int local_4c;
  uint local_44;
  int local_40;
  int local_3c;
  ASN1_VALUE *local_34;
  ASN1_VALUE *local_30;
  uchar *local_2c [2];

  uVar6 = tt->flags;
  if ((uVar6 & 0x18) == 0) {
    local_4c = -1;
    aclass = 0;
  }
  else {
    local_4c = tt->tag;
    aclass = uVar6 & 0xc0;
  }
  if ((uVar6 & 6) == 0) {
    if (-1 < (int)(uVar6 << 0x1b)) {
      iVar3 = ASN1_item_ex_i2d(pval,out,tt->item,local_4c,aclass);
      return iVar3;
    }
    iVar4 = ASN1_item_ex_i2d(pval,(uchar **)0x0,tt->item,-1,0);
    iVar3 = 0;
    if ((iVar4 != 0) &&
       (iVar3 = ASN1_object_size(1,iVar4,local_4c), !(out == (uchar **)0x0 || iVar3 == -1))) {
      ASN1_put_object(out,1,iVar4,local_4c,aclass);
      ASN1_item_ex_i2d(pval,out,tt->item,-1,0);
    }
  }
  else {
    p_Var7 = (_STACK *)*pval;
    iVar3 = 0;
    if (p_Var7 != (_STACK *)0x0) {
      local_44 = aclass;
      if ((uVar6 & 2) == 0) {
        if ((local_4c == -1) || ((uVar6 & 0x10) != 0)) {
          local_40 = 0x10;
          local_3c = 0;
          local_44 = 0;
        }
        else {
          local_40 = local_4c;
          local_3c = 0;
        }
      }
      else {
        local_40 = local_4c;
        if ((uVar6 & 4) == 0) {
          local_44 = 0;
          if (local_4c == -1) {
            local_40 = 0x11;
            local_3c = 1;
          }
          else {
            bVar8 = (uVar6 & 0x10) == 0;
            if (bVar8) {
              local_44 = aclass;
            }
            local_3c = 1;
            if (!bVar8) {
              local_40 = 0x11;
            }
          }
        }
        else if (local_4c == -1) {
          local_3c = 2;
          local_44 = 0;
          local_40 = 0x11;
        }
        else {
          local_3c = 2;
          if ((uVar6 & 0x10) != 0) {
            local_40 = 0x11;
            local_44 = 0;
          }
        }
      }
      iVar3 = 0;
      iVar4 = 0;
      while( true ) {
        iVar2 = sk_num(p_Var7);
        if (iVar2 <= iVar3) break;
        local_34 = sk_value(p_Var7,iVar3);
        iVar2 = ASN1_item_ex_i2d(&local_34,(uchar **)0x0,tt->item,-1,0);
        if (iVar2 == -1) {
          return -1;
        }
        bVar8 = 0x7fffffff - iVar2 < iVar4;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + iVar2;
        if (bVar8) {
          return -1;
        }
      }
      iVar3 = ASN1_object_size(1,iVar4,local_40);
      if (iVar3 == -1) {
        return -1;
      }
      if ((int)(uVar6 << 0x1b) < 0) {
        iVar2 = ASN1_object_size(1,iVar3,local_4c);
        if (iVar2 == -1 || out == (uchar **)0x0) {
          return iVar2;
        }
        ASN1_put_object(out,1,iVar3,local_4c,aclass);
      }
      else {
        iVar2 = iVar3;
        if (out == (uchar **)0x0) {
          return iVar3;
        }
      }
      ASN1_put_object(out,1,iVar4,local_40,local_44);
      it = tt->item;
      local_2c[0] = (uchar *)0x0;
      if ((local_3c == 0) || (iVar3 = sk_num(p_Var7), iVar3 < 2)) {
        iVar3 = 0;
        while( true ) {
          iVar4 = sk_num(p_Var7);
          if (iVar4 <= iVar3) break;
          local_30 = sk_value(p_Var7,iVar3);
          ASN1_item_ex_i2d(&local_30,out,it,-1,0);
          iVar3 = iVar3 + 1;
        }
        return iVar2;
      }
      iVar3 = sk_num(p_Var7);
      ptr = CRYPTO_malloc(iVar3 * 0xc,"tasn_enc.c",0x1ba);
      if (ptr == (void *)0x0) {
        return iVar2;
      }
      ptr_00 = CRYPTO_malloc(iVar4,"tasn_enc.c",0x1bd);
      if (ptr_00 == (uchar *)0x0) {
        CRYPTO_free(ptr);
        return iVar2;
      }
      iVar4 = (int)ptr + 0x34;
      iVar3 = 0;
      local_2c[0] = ptr_00;
      while( true ) {
        HintPreloadData(iVar4);
        iVar5 = sk_num(p_Var7);
        if (iVar5 <= iVar3) break;
        local_30 = sk_value(p_Var7,iVar3);
        *(uchar **)(iVar4 + -0x34) = local_2c[0];
        iVar5 = ASN1_item_ex_i2d(&local_30,local_2c,it,-1,0);
        *(int *)(iVar4 + -0x30) = iVar5;
        *(ASN1_VALUE **)(iVar4 + -0x2c) = local_30;
        iVar4 = iVar4 + 0xc;
        iVar3 = iVar3 + 1;
      }
      __nmemb = sk_num(p_Var7);
      qsort(ptr,__nmemb,0xc,FUN_001da158 + 1);
      local_2c[0] = *out;
      iVar3 = (int)ptr + 0x4c;
      iVar4 = 0;
      while( true ) {
        HintPreloadData(iVar3);
        iVar5 = sk_num(p_Var7);
        if (iVar5 <= iVar4) break;
        memcpy(local_2c[0],*(void **)(iVar3 + -0x4c),*(size_t *)(iVar3 + -0x48));
        local_2c[0] = local_2c[0] + *(int *)(iVar3 + -0x48);
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + 1;
      }
      *out = local_2c[0];
      if (local_3c == 2) {
        iVar4 = (int)ptr + 0x5c;
        iVar3 = 0;
        while( true ) {
          HintPreloadData(iVar4);
          iVar5 = sk_num(p_Var7);
          if (iVar5 <= iVar3) break;
          puVar1 = (undefined4 *)(iVar4 + -0x54);
          iVar4 = iVar4 + 0xc;
          sk_set(p_Var7,iVar3,(void *)*puVar1);
          iVar3 = iVar3 + 1;
        }
      }
      CRYPTO_free(ptr);
      CRYPTO_free(ptr_00);
      return iVar2;
    }
  }
  return iVar3;
}
