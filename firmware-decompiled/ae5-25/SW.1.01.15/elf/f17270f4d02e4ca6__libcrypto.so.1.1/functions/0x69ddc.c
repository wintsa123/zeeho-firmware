// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_NAME_entry_count、X509_NAME_get_entry、X509_NAME_ENTRY_set、X509_NAME_ENTRY_get_object、X509_NAME_ENTRY_get_data，使用字符串 " "，并访问全局量 DAT_001b34ac，根据条件分支处理。
// 名称：FUN_00069ddc
// 地址：0x69ddc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_00069ddc(code *param_1,int param_2,X509_NAME *param_3,uint param_4,uint param_5)

{
  int iVar1;
  X509_NAME_ENTRY *ne;
  ASN1_OBJECT *o;
  _union_263 _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  size_t sVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar14;
  byte *pbVar13;
  uint uVar15;
  bool bVar16;
  int local_dc;
  int local_d8;
  uint local_bc;
  undefined *local_b8;
  int local_b4;
  undefined *local_ac;
  int local_a8;
  char *local_a0;
  int local_9c;
  char local_89;
  char local_88;
  char local_87;
  byte *local_84;
  ASN1_TYPE local_80;
  char acStack_78 [84];

  uVar12 = param_4 & ~((int)param_4 >> 0x1f);
  if (0 < (int)param_4) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      iVar1 = (*param_1)(param_2,&DAT_001b34ac,1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    } while (iVar9 < (int)uVar12);
  }
  uVar8 = param_5 & 0xf0000;
  if (uVar8 == 0x30000) {
    local_a8 = 3;
    local_9c = 2;
    local_ac = &DAT_00172c08;
    local_a0 = "; ";
  }
  else {
    if (0x30000 < uVar8) {
      if (uVar8 != 0x40000) {
        return 0xffffffff;
      }
      local_ac = &DAT_00172c08;
      local_a0 = "\n";
      local_a8 = 3;
      local_9c = 1;
      local_bc = uVar12;
      goto joined_r0x00069e58;
    }
    if (uVar8 == 0x10000) {
      local_a8 = 1;
      local_9c = 1;
      local_ac = &DAT_00172c10;
      local_a0 = ",";
    }
    else {
      if (uVar8 != 0x20000) {
        return 0xffffffff;
      }
      local_a8 = 3;
      local_9c = 2;
      local_ac = &DAT_00172c08;
      local_a0 = ", ";
    }
  }
  local_bc = 0;
joined_r0x00069e58:
  if ((int)(param_5 << 8) < 0) {
    local_b8 = &DAT_00172c14;
    local_b4 = 3;
  }
  else {
    local_b4 = 1;
    local_b8 = &DAT_00199074;
  }
  uVar8 = param_5 & 0x600000;
  iVar9 = X509_NAME_entry_count(param_3);
  if (0 < iVar9) {
    local_d8 = -1;
    local_dc = iVar9 + -1;
    do {
      if ((param_5 & 0x100000) == 0) {
        ne = X509_NAME_get_entry(param_3,(iVar9 + -1) - local_dc);
      }
      else {
        ne = X509_NAME_get_entry(param_3,local_dc);
      }
      if (local_d8 != -1) {
        iVar1 = X509_NAME_ENTRY_set(ne);
        if (iVar1 == local_d8) {
          iVar1 = (*param_1)(param_2,local_ac,local_a8);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          uVar12 = uVar12 + local_a8;
        }
        else {
          iVar1 = (*param_1)(param_2,local_a0,local_9c);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          if (local_bc != 0) {
            uVar11 = 0;
            do {
              uVar11 = uVar11 + 1;
              iVar1 = (*param_1)(param_2,&DAT_001b34ac,1);
              if (iVar1 == 0) {
                return 0xffffffff;
              }
            } while (local_bc != uVar11);
          }
          uVar12 = uVar12 + local_9c + local_bc;
        }
      }
      local_d8 = X509_NAME_ENTRY_set(ne);
      o = X509_NAME_ENTRY_get_object(ne);
      _Var2.asn1_string = X509_NAME_ENTRY_get_data(ne);
      iVar1 = OBJ_obj2nid(o);
      if (uVar8 != 0x600000) {
        if (iVar1 == 0 || uVar8 == 0x400000) {
          pcVar6 = acStack_78;
          OBJ_obj2txt(pcVar6,0x50,o,1);
          sVar10 = strlen(pcVar6);
LAB_00069f3c:
          iVar3 = (*param_1)(param_2,pcVar6,sVar10);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
        }
        else {
          sVar10 = 0;
          if (uVar8 == 0) {
            pcVar6 = OBJ_nid2sn(iVar1);
            iVar3 = 10;
          }
          else {
            if (uVar8 != 0x200000) {
              pcVar6 = "";
              goto LAB_00069f3c;
            }
            pcVar6 = OBJ_nid2ln(iVar1);
            iVar3 = 0x19;
          }
          sVar10 = strlen(pcVar6);
          iVar4 = (*param_1)(param_2,pcVar6,sVar10);
          if (iVar4 == 0) {
            return 0xffffffff;
          }
          if (((int)sVar10 < iVar3) && ((param_5 & 0x2000000) != 0)) {
            iVar3 = iVar3 - sVar10;
            if (0 < iVar3) {
              iVar4 = 0;
              do {
                iVar4 = iVar4 + 1;
                iVar5 = (*param_1)(param_2,&DAT_001b34ac,1);
                if (iVar5 == 0) {
                  return 0xffffffff;
                }
              } while (iVar3 != iVar4);
            }
            uVar12 = uVar12 + iVar3;
          }
        }
        iVar3 = (*param_1)(param_2,local_b8,local_b4);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        uVar12 = uVar12 + sVar10 + local_b4;
      }
      if ((iVar1 == 0) && ((param_5 & 0x1000000) != 0)) {
        local_89 = '\0';
        uVar11 = param_5 | 0x80;
        iVar1 = 0;
        if ((param_5 & 0x40) != 0) {
          iVar3 = (_Var2.asn1_string)->type;
          goto LAB_0006a14e;
        }
LAB_00069f7a:
        iVar3 = (*param_1)(param_2,&DAT_00172c18,1);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        if ((int)(uVar11 << 0x16) < 0) {
          local_80.type = (_Var2.asn1_string)->type;
          local_80.value.asn1_string = _Var2.asn1_string;
          iVar3 = i2d_ASN1_TYPE(&local_80,(uchar **)0x0);
          pbVar7 = CRYPTO_malloc(iVar3,"crypto/asn1/a_strex.c",0x11b);
          if (pbVar7 == (byte *)0x0) {
            ERR_put_error(0xd,0x7d,0x41,"crypto/asn1/a_strex.c",0x11c);
            return 0xffffffff;
          }
          local_84 = pbVar7;
          i2d_ASN1_TYPE(&local_80,&local_84);
          if ((param_2 != 0) && (pbVar7 != pbVar7 + iVar3)) {
            pbVar14 = pbVar7;
            do {
              pbVar13 = pbVar14 + 1;
              local_87 = "0123456789ABCDEF"[*pbVar14 & 0xf];
              local_88 = "0123456789ABCDEF"[*pbVar14 >> 4];
              iVar4 = (*param_1)(param_2,&local_88,2);
              if (iVar4 == 0) {
                CRYPTO_free(pbVar7);
                return 0xffffffff;
              }
              pbVar14 = pbVar13;
            } while (pbVar7 + iVar3 != pbVar13);
          }
          iVar3 = iVar3 * 2;
          CRYPTO_free(pbVar7);
        }
        else {
          pcVar6 = (_Var2.object)->sn;
          if (param_2 != 0) {
            pbVar7 = (_Var2.asn1_string)->data;
            if (pbVar7 != pbVar7 + (int)pcVar6) {
              pbVar14 = pbVar7;
              do {
                pbVar13 = pbVar14 + 1;
                local_80.type =
                     CONCAT31(CONCAT21(local_80.type._2_2_,"0123456789ABCDEF"[*pbVar14 & 0xf]),
                              "0123456789ABCDEF"[*pbVar14 >> 4]);
                iVar3 = (*param_1)(param_2,&local_80,2);
                if (iVar3 == 0) {
                  return 0xffffffff;
                }
                pbVar14 = pbVar13;
              } while (pbVar7 + (int)pcVar6 != pbVar13);
            }
          }
          iVar3 = (int)pcVar6 << 1;
        }
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        iVar1 = iVar1 + iVar3 + 1;
      }
      else {
        local_89 = '\0';
        iVar3 = (_Var2.asn1_string)->type;
        iVar1 = 0;
        uVar11 = param_5;
        if ((param_5 & 0x40) != 0) {
LAB_0006a14e:
          local_89 = '\0';
          pcVar6 = ASN1_tag2str(iVar3);
          sVar10 = strlen(pcVar6);
          iVar1 = (*param_1)(param_2,pcVar6,sVar10);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          iVar1 = (*param_1)(param_2,":",1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          iVar1 = sVar10 + 1;
        }
        if ((int)(uVar11 << 0x18) < 0) goto LAB_00069f7a;
        if ((int)(uVar11 << 0x1a) < 0) {
LAB_0006a0fa:
          if ((uVar11 & 0x10) == 0) {
            uVar15 = 1;
          }
          else {
            uVar15 = 9;
          }
        }
        else {
          if ((0x1d < iVar3 - 1U) ||
             (uVar15 = (uint)(char)(&DAT_00172d20)[iVar3], uVar15 == 0xffffffff)) {
            if ((int)(uVar11 << 0x17) < 0) goto LAB_00069f7a;
            goto LAB_0006a0fa;
          }
          if ((int)(uVar11 << 0x1b) < 0) {
            if (uVar15 == 0) {
              uVar15 = 1;
            }
            else {
              uVar15 = uVar15 | 8;
            }
          }
        }
        iVar3 = FUN_00069a90((_Var2.asn1_string)->data,(_Var2.asn1_string)->length,uVar15,
                             param_5 & 0x40f,&local_89,param_1,0);
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        iVar1 = iVar1 + iVar3;
        if (local_89 == '\0') {
          if (param_2 != 0) goto LAB_0006a0a6;
        }
        else {
          iVar1 = iVar1 + 2;
          if (param_2 != 0) {
            iVar3 = (*param_1)(param_2,&DAT_00174808,1);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
LAB_0006a0a6:
            iVar3 = FUN_00069a90((_Var2.asn1_string)->data,(_Var2.asn1_string)->length,uVar15,
                                 param_5 & 0x40f,0,param_1,param_2);
            if (iVar3 < 0) {
              return 0xffffffff;
            }
            if ((local_89 != '\0') && (iVar3 = (*param_1)(param_2,&DAT_00174808,1), iVar3 == 0)) {
              return 0xffffffff;
            }
          }
        }
      }
      uVar12 = uVar12 + iVar1;
      bVar16 = local_dc != 0;
      local_dc = local_dc + -1;
    } while (bVar16);
  }
  return uVar12;
}
