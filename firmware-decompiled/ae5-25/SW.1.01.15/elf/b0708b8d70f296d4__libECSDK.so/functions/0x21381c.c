// 功能：实现 d2i_ASN1_bytes：处理相关业务逻辑；调用 ASN1_STRING_new、ASN1_get_object、ASN1_const_check_infinite_end、FUN_00213268、BUF_MEM_grow_clean，使用字符串 "a_bytes.c"，并访问全局量 LAB_002138c4，根据条件分支处理。
// 名称：d2i_ASN1_bytes
// 地址：0x21381c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * d2i_ASN1_bytes(ASN1_STRING **a,uchar **pp,long length,int Ptag,int Pclass)

{
  uint uVar1;
  uint uVar2;
  ASN1_STRING *a_00;
  int iVar3;
  int iVar4;
  size_t sVar5;
  ASN1_STRING *a_01;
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

  if ((a == (ASN1_STRING **)0x0) || (a_01 = *a, a_01 == (ASN1_STRING *)0x0)) {
    a_01 = ASN1_STRING_new();
    if (a_01 == (ASN1_STRING *)0x0) {
      return (ASN1_STRING *)0x0;
    }
    local_bc = *pp;
    uVar1 = ASN1_get_object(&local_bc,(long *)&local_b8,&local_b4,&iStack_b0,length);
    if (-1 < (int)(uVar1 << 0x18)) {
      if (Ptag == local_b4) goto LAB_002138c4;
      if (a != (ASN1_STRING **)0x0) goto LAB_0021387c;
      goto LAB_00213886;
    }
    if (a != (ASN1_STRING **)0x0) goto LAB_00213848;
  }
  else {
    local_bc = *pp;
    uVar1 = ASN1_get_object(&local_bc,(long *)&local_b8,&local_b4,&iStack_b0,length);
    if (-1 < (int)(uVar1 << 0x18)) {
      if (Ptag == local_b4) {
LAB_002138c4:
        if ((uVar1 & 0x20) != 0) {
          local_80.slen = local_b8;
          local_80.xclass = Pclass;
          local_80.p = local_bc;
          local_80.error = 0;
          if (length != 0) {
            length = (long)(local_bc + length);
          }
          uVar2 = uVar1 & 1;
          local_98.length = 0;
          iVar7 = 0;
          local_98.max = 0;
          local_98.data = (char *)0x0;
          pAVar8 = (ASN1_STRING *)0x0;
          local_80.inf = uVar1;
          local_80.tag = Ptag;
          local_80.max = (uchar *)length;
          local_80.pp = pp;
LAB_0021390e:
          if (uVar2 != 0) {
            local_80.eos = ASN1_const_check_infinite_end
                                     (&local_80.p,(int)local_80.max - (int)local_80.p);
            if (local_80.eos != 0) goto LAB_002139bc;
LAB_0021391a:
            iVar4 = local_80.xclass;
            iVar3 = local_80.tag;
            local_80.q = local_80.p;
            omax = (int)local_80.max - (int)local_80.p;
            a_00 = pAVar8;
            if ((pAVar8 == (ASN1_STRING *)0x0) &&
               (a_00 = ASN1_STRING_new(), a_00 == (ASN1_STRING *)0x0)) goto LAB_0021395e;
            local_ac = local_80.p;
            uVar1 = ASN1_get_object(&local_ac,(long *)&local_a8,&local_a4,&iStack_a0,omax);
            if ((uVar1 & 0x80) != 0) {
              local_80.error = 0x66;
              goto LAB_0021394e;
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
                uVar2 = uVar1 & 1;
                local_9c = (ASN1_STRING *)0x0;
                local_8c.length = 0;
                local_8c.max = 0;
                local_8c.data = (char *)0x0;
                iVar3 = 0;
                local_54.error = 0;
                local_54.inf = uVar1;
                do {
                  if (uVar2 == 0) {
                    if (local_54.slen < 1) goto LAB_00213b66;
                  }
                  else {
                    local_54.eos = ASN1_const_check_infinite_end
                                             (&local_54.p,(int)local_54.max - (int)local_54.p);
                    if (local_54.eos != 0) goto LAB_00213b66;
                  }
                  local_54.q = local_54.p;
                  iVar4 = FUN_00213268(&local_9c,&local_54,(int)local_54.max - (int)local_54.p,
                                       local_54.tag,local_54.xclass,2,&local_54.error);
                  if (iVar4 == 0) goto LAB_00213bfc;
                  iVar4 = BUF_MEM_grow_clean(&local_8c,local_9c->length + iVar3);
                  if (iVar4 == 0) {
                    local_54.error = 7;
                    goto LAB_00213bfc;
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
                if (a_00->data != (uchar *)0x0) {
                  CRYPTO_free(a_00->data);
                }
                puVar6 = (uchar *)0x0;
                local_80.p = local_ac;
              }
              else {
                if ((a_00->length < (int)local_a8) || (puVar6 = a_00->data, puVar6 == (uchar *)0x0))
                {
                  puVar6 = CRYPTO_malloc(local_a8 + 1,"a_bytes.c",0xe9);
                  if (puVar6 == (uchar *)0x0) {
                    local_80.error = 0x41;
                    goto LAB_0021394e;
                  }
                  if (a_00->data != (uchar *)0x0) {
                    CRYPTO_free(a_00->data);
                  }
                }
                memcpy(puVar6,local_ac,local_a8);
                puVar6[local_a8] = '\0';
                local_80.p = local_ac + local_a8;
              }
              a_00->length = local_a8;
              a_00->type = iVar3;
              a_00->data = puVar6;
              sVar5 = local_a8;
              goto LAB_00213a5a;
            }
            local_80.error = 0xa8;
            if (a_00 != pAVar8) goto LAB_00213952;
            goto LAB_00213992;
          }
          if (0 < local_80.slen) goto LAB_0021391a;
LAB_002139bc:
          iVar3 = asn1_const_Finish(&local_80);
          if (iVar3 == 0) goto LAB_00213958;
          a_01->length = iVar7;
          if (a_01->data != (uchar *)0x0) {
            CRYPTO_free(a_01->data);
          }
          a_01->data = (uchar *)local_98.data;
          if (pAVar8 != (ASN1_STRING *)0x0) {
            ASN1_STRING_free(pAVar8);
          }
          goto LAB_002139e4;
        }
        if (local_b8 == 0) {
          if (a_01->data != (uchar *)0x0) {
            CRYPTO_free(a_01->data);
          }
          puVar6 = (uchar *)0x0;
          local_80.p = local_bc;
        }
        else {
          if ((a_01->length < (int)local_b8) || (puVar6 = a_01->data, puVar6 == (uchar *)0x0)) {
            puVar6 = CRYPTO_malloc(local_b8 + 1,"a_bytes.c",0xe9);
            if (puVar6 == (uchar *)0x0) {
              if ((a == (ASN1_STRING **)0x0) || (*a != a_01)) {
                iVar7 = 0x41;
                ASN1_STRING_free(a_01);
              }
              else {
                iVar7 = 0x41;
              }
              goto LAB_0021385a;
            }
            if (a_01->data != (uchar *)0x0) {
              CRYPTO_free(a_01->data);
            }
          }
          memcpy(puVar6,local_bc,local_b8);
          puVar6[local_b8] = '\0';
          local_80.p = local_bc + local_b8;
        }
        a_01->length = local_b8;
        a_01->type = Ptag;
        a_01->data = puVar6;
LAB_002139e4:
        if (a != (ASN1_STRING **)0x0) {
          *a = a_01;
        }
        *pp = local_80.p;
        return a_01;
      }
LAB_0021387c:
      if (*a == a_01) {
        iVar7 = 0xa8;
        goto LAB_0021385a;
      }
LAB_00213886:
      iVar7 = 0xa8;
      ASN1_STRING_free(a_01);
      goto LAB_0021385a;
    }
LAB_00213848:
    if (a_01 == *a) {
      iVar7 = 0x66;
      goto LAB_0021385a;
    }
  }
  iVar7 = 0x66;
  ASN1_STRING_free(a_01);
LAB_0021385a:
  ERR_put_error(0xd,0x8f,iVar7,"a_bytes.c",0xaf);
  return (ASN1_STRING *)0x0;
LAB_00213b66:
  iVar4 = asn1_const_Finish(&local_54);
  if (iVar4 == 0) {
LAB_00213bfc:
    if (local_9c != (ASN1_STRING *)0x0) {
      ASN1_STRING_free(local_9c);
    }
    if ((uchar *)local_8c.data != (uchar *)0x0) {
      CRYPTO_free(local_8c.data);
    }
    local_80.error = local_54.error;
LAB_0021394e:
    if (a_00 == pAVar8) goto LAB_00213992;
LAB_00213952:
    ASN1_STRING_free(a_00);
LAB_00213958:
    if (pAVar8 == (ASN1_STRING *)0x0) goto LAB_0021395e;
    goto LAB_00213992;
  }
  a_00->length = iVar3;
  if (a_00->data != (uchar *)0x0) {
    CRYPTO_free(a_00->data);
  }
  a_00->data = (uchar *)local_8c.data;
  if (local_9c != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(local_9c);
  }
  sVar5 = a_00->length;
  local_80.p = local_54.p;
LAB_00213a5a:
  iVar3 = BUF_MEM_grow_clean(&local_98,sVar5 + iVar7);
  pAVar8 = a_00;
  if (iVar3 == 0) goto LAB_00213bc4;
  memcpy(local_98.data + iVar7,a_00->data,a_00->length);
  uVar2 = local_80.inf & 1;
  if (uVar2 == 0) {
    local_80.slen = local_80.slen - ((int)local_80.p - (int)local_80.q);
  }
  iVar7 = iVar7 + a_00->length;
  goto LAB_0021390e;
LAB_00213bc4:
  local_80.error = 7;
LAB_00213992:
  ASN1_STRING_free(pAVar8);
LAB_0021395e:
  if ((uchar *)local_98.data != (uchar *)0x0) {
    CRYPTO_free(local_98.data);
  }
  iVar7 = local_80.error;
  if ((a == (ASN1_STRING **)0x0) || (*a != a_01)) {
    ASN1_STRING_free(a_01);
  }
  if (iVar7 == 0) {
    return (ASN1_STRING *)0x0;
  }
  goto LAB_0021385a;
}
