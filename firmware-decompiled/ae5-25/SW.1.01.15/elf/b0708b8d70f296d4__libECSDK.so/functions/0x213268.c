// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_STRING_new、ASN1_get_object、ASN1_const_check_infinite_end、BUF_MEM_grow_clean、memcpy，使用字符串 "a_bytes.c"，并访问全局量 LAB_0021332a，根据条件分支处理。
// 名称：FUN_00213268
// 地址：0x213268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING *
FUN_00213268(int *param_1,uchar **param_2,int param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  uint uVar1;
  uint uVar2;
  ASN1_STRING *a;
  int iVar3;
  int iVar4;
  size_t sVar5;
  ASN1_STRING *a_00;
  int omax;
  uchar *puVar6;
  int iVar7;
  ASN1_STRING *pAVar8;
  uchar *local_bc;
  size_t local_b8;
  int local_b4;
  int iStack_b0;
  uchar *local_ac;
  size_t local_a8;
  int local_a4;
  int iStack_a0;
  ASN1_STRING *local_9c;
  BUF_MEM local_98;
  BUF_MEM local_8c;
  ASN1_const_CTX local_80;
  ASN1_const_CTX local_54;

  if (0x14 < param_6) {
    *param_7 = 0xc5;
    return (ASN1_STRING *)0x0;
  }
  if (((param_1 == (int *)0x0) || (a_00 = (ASN1_STRING *)*param_1, a_00 == (ASN1_STRING *)0x0)) &&
     (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) {
    return (ASN1_STRING *)0x0;
  }
  local_bc = *param_2;
  uVar1 = ASN1_get_object(&local_bc,(long *)&local_b8,&local_b4,&iStack_b0,param_3);
  if ((uVar1 & 0x80) == 0) {
    if (local_b4 == param_4) {
      if ((uVar1 & 0x20) != 0) {
        local_80.slen = local_b8;
        local_80.xclass = param_5;
        local_80.max = local_bc + param_3;
        local_80.p = local_bc;
        if (param_3 == 0) {
          local_80.max = (uchar *)0x0;
        }
        uVar2 = uVar1 & 1;
        local_98.length = 0;
        local_98.max = 0;
        local_98.data = (char *)0x0;
        iVar7 = 0;
        local_80.error = 0;
        pAVar8 = (ASN1_STRING *)0x0;
        local_80.inf = uVar1;
        local_80.tag = param_4;
        local_80.pp = param_2;
LAB_0021332a:
        if (uVar2 == 0) {
          if (local_80.slen < 1) goto LAB_002133d0;
LAB_00213336:
          iVar4 = local_80.xclass;
          iVar3 = local_80.tag;
          local_80.q = local_80.p;
          omax = (int)local_80.max - (int)local_80.p;
          if (param_6 == 0x14) {
            local_80.error = 0xc5;
            goto LAB_0021337e;
          }
          a = pAVar8;
          if ((pAVar8 == (ASN1_STRING *)0x0) && (a = ASN1_STRING_new(), a == (ASN1_STRING *)0x0))
          goto LAB_00213384;
          local_ac = local_80.p;
          uVar1 = ASN1_get_object(&local_ac,(long *)&local_a8,&local_a4,&iStack_a0,omax);
          if ((uVar1 & 0x80) != 0) {
            local_80.error = 0x66;
            goto LAB_00213374;
          }
          if (iVar3 == local_a4) {
            if ((uVar1 & 0x20) != 0) {
              local_54.pp = &local_80.p;
              local_54.slen = local_a8;
              local_54.tag = iVar3;
              local_54.xclass = iVar4;
              local_54.p = local_ac;
              if (omax == 0) {
                local_54.max = (uchar *)0x0;
              }
              else {
                local_54.max = local_ac + omax;
              }
              local_9c = (ASN1_STRING *)0x0;
              local_8c.length = 0;
              uVar2 = uVar1 & 1;
              local_8c.max = 0;
              local_8c.data = (char *)0x0;
              iVar3 = 0;
              local_54.error = 0;
              local_54.inf = uVar1;
              do {
                if (uVar2 == 0) {
                  if (local_54.slen < 1) goto LAB_00213598;
                }
                else {
                  local_54.eos = ASN1_const_check_infinite_end
                                           (&local_54.p,(int)local_54.max - (int)local_54.p);
                  if (local_54.eos != 0) goto LAB_00213598;
                }
                local_54.q = local_54.p;
                iVar4 = FUN_00213268(&local_9c,&local_54,(int)local_54.max - (int)local_54.p,
                                     local_54.tag,local_54.xclass,param_6 + 2,&local_54.error);
                if (iVar4 == 0) goto LAB_00213638;
                iVar4 = BUF_MEM_grow_clean(&local_8c,local_9c->length + iVar3);
                if (iVar4 == 0) {
                  local_54.error = 7;
                  goto LAB_00213638;
                }
                memcpy(local_8c.data + iVar3,local_9c->data,local_9c->length);
                uVar2 = local_54.inf & 1;
                if (uVar2 == 0) {
                  local_54.slen = local_54.slen - ((int)local_54.p - (int)local_54.q);
                }
                iVar3 = iVar3 + local_9c->length;
              } while( true );
            }
            if (local_a8 == 0) {
              if (a->data != (uchar *)0x0) {
                CRYPTO_free(a->data);
              }
              puVar6 = (uchar *)0x0;
              local_80.p = local_ac;
            }
            else {
              if ((a->length < (int)local_a8) || (puVar6 = a->data, puVar6 == (uchar *)0x0)) {
                puVar6 = CRYPTO_malloc(local_a8 + 1,"a_bytes.c",0xe9);
                if (puVar6 == (uchar *)0x0) {
                  local_80.error = 0x41;
                  goto LAB_00213374;
                }
                if (a->data != (uchar *)0x0) {
                  CRYPTO_free(a->data);
                }
              }
              memcpy(puVar6,local_ac,local_a8);
              puVar6[local_a8] = '\0';
              local_80.p = local_ac + local_a8;
            }
            a->length = local_a8;
            a->type = iVar3;
            a->data = puVar6;
            sVar5 = local_a8;
            goto LAB_00213478;
          }
          local_80.error = 0xa8;
          if (a != pAVar8) goto LAB_00213378;
          goto LAB_002133a8;
        }
        local_80.eos = ASN1_const_check_infinite_end
                                 (&local_80.p,(int)local_80.max - (int)local_80.p);
        if (local_80.eos == 0) goto LAB_00213336;
LAB_002133d0:
        iVar3 = asn1_const_Finish(&local_80);
        if (iVar3 == 0) goto LAB_0021337e;
        a_00->length = iVar7;
        if (a_00->data != (uchar *)0x0) {
          CRYPTO_free(a_00->data);
        }
        a_00->data = (uchar *)local_98.data;
        if (pAVar8 != (ASN1_STRING *)0x0) {
          ASN1_STRING_free(pAVar8);
        }
        goto LAB_002133f8;
      }
      if (local_b8 == 0) {
        if (a_00->data != (uchar *)0x0) {
          CRYPTO_free(a_00->data);
        }
        puVar6 = (uchar *)0x0;
        local_80.p = local_bc;
      }
      else {
        if ((a_00->length < (int)local_b8) || (puVar6 = a_00->data, puVar6 == (uchar *)0x0)) {
          puVar6 = CRYPTO_malloc(local_b8 + 1,"a_bytes.c",0xe9);
          if (puVar6 == (uchar *)0x0) {
            *param_7 = 0x41;
            goto LAB_002132aa;
          }
          if (a_00->data != (uchar *)0x0) {
            CRYPTO_free(a_00->data);
          }
        }
        memcpy(puVar6,local_bc,local_b8);
        puVar6[local_b8] = '\0';
        local_80.p = local_bc + local_b8;
      }
      a_00->length = local_b8;
      a_00->type = local_b4;
      a_00->data = puVar6;
LAB_002133f8:
      if (param_1 != (int *)0x0) {
        *param_1 = (int)a_00;
      }
      *param_2 = local_80.p;
      return a_00;
    }
    *param_7 = 0xa8;
  }
  else {
    *param_7 = 0x66;
  }
  goto LAB_002132aa;
LAB_00213598:
  iVar4 = asn1_const_Finish(&local_54);
  if (iVar4 == 0) {
LAB_00213638:
    if (local_9c != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(local_9c);
    }
    if ((uchar *)local_8c.data != (uchar *)0x0) {
      CRYPTO_free(local_8c.data);
    }
    local_80.error = local_54.error;
LAB_00213374:
    if (a == pAVar8) goto LAB_002133a8;
LAB_00213378:
    ASN1_STRING_free(a);
LAB_0021337e:
    if (pAVar8 != (ASN1_STRING *)0x0) goto LAB_002133a8;
    goto LAB_00213384;
  }
  a->length = iVar3;
  if (a->data != (uchar *)0x0) {
    CRYPTO_free(a->data);
  }
  a->data = (uchar *)local_8c.data;
  if (local_9c != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_9c);
  }
  sVar5 = a->length;
  local_80.p = local_54.p;
LAB_00213478:
  iVar3 = BUF_MEM_grow_clean(&local_98,sVar5 + iVar7);
  pAVar8 = a;
  if (iVar3 == 0) goto LAB_00213602;
  memcpy(local_98.data + iVar7,a->data,a->length);
  uVar2 = local_80.inf & 1;
  if (uVar2 == 0) {
    local_80.slen = local_80.slen - ((int)local_80.p - (int)local_80.q);
  }
  iVar7 = iVar7 + a->length;
  goto LAB_0021332a;
LAB_00213602:
  local_80.error = 7;
LAB_002133a8:
  ASN1_STRING_free(pAVar8);
LAB_00213384:
  if ((uchar *)local_98.data != (uchar *)0x0) {
    CRYPTO_free(local_98.data);
  }
  *param_7 = local_80.error;
LAB_002132aa:
  if ((param_1 == (int *)0x0) || ((ASN1_STRING *)*param_1 != a_00)) {
    ASN1_STRING_free(a_00);
    return (ASN1_STRING *)0x0;
  }
  return (ASN1_STRING *)0x0;
}
