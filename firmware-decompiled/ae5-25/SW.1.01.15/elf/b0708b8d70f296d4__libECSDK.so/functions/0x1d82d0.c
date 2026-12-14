// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_new_null、sk_num、sk_value、sk_push、sk_free，使用字符串 "x_name.c"，并访问全局量 LAB_001d855a，根据条件分支处理。
// 名称：FUN_001d82d0
// 地址：0x1d82d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d82d0(undefined4 *param_1)

{
  byte bVar1;
  _STACK *st;
  int iVar2;
  undefined4 *puVar3;
  X509_NAME_ENTRY *a;
  ASN1_OBJECT *pAVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  ushort **ppuVar8;
  __int32_t **pp_Var9;
  ASN1_STRING *in;
  uint uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  ASN1_STRING *dst;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int local_48;
  _STACK *local_44;
  uchar *local_30;
  ASN1_VALUE *local_2c [2];

  st = sk_new_null();
  if (st == (_STACK *)0x0) {
    return 0;
  }
  iVar15 = 0;
  local_48 = -1;
  local_44 = (_STACK *)0x0;
  iVar2 = sk_num((_STACK *)*param_1);
  if (0 < iVar2) {
    do {
      puVar3 = sk_value((_STACK *)*param_1,iVar15);
      if (puVar3[2] != local_48) {
        local_44 = sk_new_null();
        if (local_44 == (_STACK *)0x0) goto LAB_001d855a;
        iVar2 = sk_push(st,local_44);
        if (iVar2 == 0) {
          sk_free(local_44);
          uVar12 = 0;
          goto LAB_001d8370;
        }
        local_48 = puVar3[2];
      }
      a = X509_NAME_ENTRY_new();
      if (a == (X509_NAME_ENTRY *)0x0) goto LAB_001d855a;
      pAVar4 = OBJ_dup((ASN1_OBJECT *)*puVar3);
      in = (ASN1_STRING *)puVar3[1];
      a->object = pAVar4;
      dst = a->value;
      uVar5 = ASN1_tag2bit(in->type);
      if ((uVar5 & 0x2956) != 0) {
        dst->type = 0xc;
        iVar2 = ASN1_STRING_to_UTF8(&dst->data,in);
        dst->length = iVar2;
        if (iVar2 != -1) {
          pbVar17 = dst->data;
          if (iVar2 < 1) {
            iVar6 = 0;
          }
          else {
            uVar10 = (uint)*pbVar17;
            pbVar13 = pbVar17;
            if (-1 < (int)(uVar10 << 0x18)) {
              ppuVar8 = __ctype_b_loc();
              do {
                if (-1 < (int)((uint)(*ppuVar8)[uVar10] << 0x12)) break;
                iVar2 = iVar2 + -1;
                pbVar13 = pbVar13 + 1;
                iVar6 = 0;
                if (iVar2 == 0) goto LAB_001d8392;
                uVar10 = (uint)*pbVar13;
              } while (-1 < (int)(uVar10 << 0x18));
            }
            pbVar16 = pbVar13 + iVar2 + -1;
            uVar10 = (uint)*pbVar16;
            if (-1 < (int)(uVar10 << 0x18)) {
              ppuVar8 = __ctype_b_loc();
              do {
                if (-1 < (int)((uint)(*ppuVar8)[uVar10] << 0x12)) break;
                iVar2 = iVar2 + -1;
                iVar6 = 0;
                if (iVar2 == 0) goto LAB_001d8392;
                pbVar16 = pbVar16 + -1;
                uVar10 = (uint)*pbVar16;
              } while (-1 < (int)(uVar10 << 0x18));
            }
            pbVar16 = (byte *)0x0;
            do {
              pbVar14 = pbVar17 + 1;
              pbVar11 = pbVar13 + 1;
              bVar1 = *pbVar13;
              pbVar18 = pbVar16 + 1;
              if ((bVar1 & 0x80) == 0) {
                ppuVar8 = __ctype_b_loc();
                if ((int)((uint)(*ppuVar8)[bVar1] << 0x12) < 0) {
                  *pbVar17 = 0x20;
                  pbVar17 = pbVar11;
                  do {
                    pbVar11 = pbVar17;
                    pbVar18 = pbVar11 + ((int)pbVar16 - (int)pbVar13);
                    if ((int)((uint)*pbVar11 << 0x18) < 0) break;
                    pbVar17 = pbVar11 + 1;
                  } while ((int)((uint)(*ppuVar8)[*pbVar11] << 0x12) < 0);
                }
                else {
                  pp_Var9 = __ctype_tolower_loc();
                  *pbVar17 = (byte)(*pp_Var9)[bVar1];
                }
              }
              else {
                *pbVar17 = bVar1;
              }
              pbVar13 = pbVar11;
              pbVar17 = pbVar14;
              pbVar16 = pbVar18;
            } while ((int)pbVar18 < iVar2);
            iVar6 = (int)pbVar14 - (int)dst->data;
          }
LAB_001d8392:
          dst->length = iVar6;
          goto LAB_001d8396;
        }
LAB_001d8368:
        uVar12 = 0;
        X509_NAME_ENTRY_free(a);
        goto LAB_001d8370;
      }
      iVar2 = ASN1_STRING_copy(dst,in);
      if (iVar2 == 0) goto LAB_001d8368;
LAB_001d8396:
      iVar2 = sk_push(local_44,a);
      if (iVar2 == 0) goto LAB_001d8368;
      iVar15 = iVar15 + 1;
      iVar2 = sk_num((_STACK *)*param_1);
    } while (iVar15 < iVar2);
  }
  iVar15 = 0;
  iVar2 = 0;
  do {
    iVar7 = sk_num(st);
    iVar6 = iVar15;
    if (iVar7 <= iVar2) break;
    local_2c[0] = sk_value(st,iVar2);
    iVar6 = ASN1_item_ex_i2d(local_2c,(uchar **)0x0,(ASN1_ITEM *)X509_NAME_ENTRIES_it,-1,-1);
    iVar15 = iVar15 + iVar6;
    iVar2 = iVar2 + 1;
  } while (-1 < iVar6);
  param_1[4] = iVar6;
  local_30 = CRYPTO_malloc(iVar6,"x_name.c",399);
  if (local_30 == (uchar *)0x0) {
LAB_001d855a:
    uVar12 = 0;
  }
  else {
    param_1[3] = local_30;
    iVar2 = 0;
    do {
      iVar15 = sk_num(st);
      if (iVar15 <= iVar2) break;
      local_2c[0] = sk_value(st,iVar2);
      iVar15 = ASN1_item_ex_i2d(local_2c,&local_30,(ASN1_ITEM *)X509_NAME_ENTRIES_it,-1,-1);
      iVar2 = iVar2 + 1;
    } while (-1 < iVar15);
    uVar12 = 1;
  }
LAB_001d8370:
  sk_pop_free(st,(func *)&FUN_001d81bc_1);
  return uVar12;
}
