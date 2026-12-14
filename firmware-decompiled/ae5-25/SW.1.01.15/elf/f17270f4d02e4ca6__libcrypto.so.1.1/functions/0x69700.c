// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、UTF8_getc、fwrite、BIO_snprintf、UTF8_putc，使用字符串 "crypto/asn1/a_strex.c"，并访问全局量 LAB_00069762，按多分支选择处理路径。
// 名称：FUN_00069700
// 地址：0x69700
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00069700(uint *param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5,
                FILE *param_6)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *str;
  uint uVar11;
  uint local_6c;
  byte local_41;
  ulong local_40;
  byte local_3c [8];
  char acStack_34 [16];

  uVar11 = param_3 & 7;
  puVar10 = (uint *)((int)param_1 + param_2);
  if (uVar11 == 2) {
    if ((int)(param_2 << 0x1f) < 0) {
      ERR_put_error(0xd,0x8e,0x81,"crypto/asn1/a_strex.c",0xa1);
      return -1;
    }
  }
  else if ((uVar11 == 4) && ((param_2 & 3) != 0)) {
    ERR_put_error(0xd,0x8e,0x85,"crypto/asn1/a_strex.c",0x9b);
    return -1;
  }
  if (param_1 == puVar10) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    str = param_1;
    local_6c = param_2;
LAB_00069762:
    do {
      if (param_1 == str) {
        uVar9 = (param_4 & 1) << 5;
      }
      else {
        uVar9 = 0;
      }
      switch(uVar11) {
      case 0:
        iVar2 = UTF8_getc((uchar *)str,local_6c,&local_40);
        if (iVar2 < 0) {
          return -1;
        }
        local_6c = local_6c - iVar2;
        str = (uint *)((int)str + iVar2);
        break;
      case 1:
        local_40 = (ulong)(byte)*str;
        str = (uint *)((int)str + 1);
        break;
      case 2:
        local_40 = ((ushort)*str & 0xff) << 8 | (uint)(ushort)((ushort)*str >> 8);
        str = (uint *)((int)str + 2);
        break;
      default:
        goto LAB_0006989c;
      case 4:
        uVar4 = *str;
        local_40 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        str = str + 1;
      }
      if (puVar10 == str) {
        if ((param_4 & 1) != 0) {
          uVar9 = 0x40;
        }
        if ((param_3 & 8) != 0) goto LAB_00069824;
LAB_00069796:
        if (local_40 < 0x10000) {
          if (local_40 < 0x100) {
            local_3c[0] = (byte)local_40;
            if ((int)(local_40 << 0x18) < 0) {
              uVar9 = param_4 & 4;
LAB_0006995a:
              if (uVar9 == 0) {
                if ((local_40 == 0x5c) && ((param_4 & 0x40f) != 0)) {
                  if ((param_6 != (FILE *)0x0) &&
                     (sVar1 = fwrite(&DAT_00172bf4,1,2,param_6), sVar1 != 2)) {
                    return -1;
                  }
                  goto LAB_000697fc;
                }
LAB_00069962:
                if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(local_3c,1,1,param_6), sVar1 != 1))
                {
LAB_0006989c:
                  return -1;
                }
                iVar8 = iVar8 + 1;
              }
              else {
                BIO_snprintf(acStack_34,0xb,"\\%02X",local_40);
                if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(acStack_34,1,3,param_6), sVar1 != 3)
                   ) {
                  return -1;
                }
                iVar8 = iVar8 + 3;
              }
            }
            else {
              uVar9 = (param_4 & 0xffff | uVar9) & (uint)*(ushort *)(&DAT_00172c20 + local_40 * 2);
              if ((uVar9 & 0x61) == 0) {
                uVar9 = uVar9 & 0x406;
                goto LAB_0006995a;
              }
              if ((int)(uVar9 << 0x1c) < 0) {
                if (param_5 != (undefined1 *)0x0) {
                  *param_5 = 1;
                }
                goto LAB_00069962;
              }
              if (param_6 != (FILE *)0x0) {
                sVar1 = fwrite(&DAT_00172be8,1,1,param_6);
                if (sVar1 != 1) {
                  return -1;
                }
                sVar1 = fwrite(local_3c,1,1,param_6);
                if (sVar1 != 1) {
                  return -1;
                }
              }
LAB_000697fc:
              iVar8 = iVar8 + 2;
            }
          }
          else {
            BIO_snprintf(acStack_34,0xb,"\\U%04lX",local_40);
            if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(acStack_34,1,6,param_6), sVar1 != 6)) {
              return -1;
            }
            iVar8 = iVar8 + 6;
          }
        }
        else {
          BIO_snprintf(acStack_34,0xb,"\\W%08lX",local_40);
          if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(acStack_34,1,10,param_6), sVar1 != 10)) {
            return -1;
          }
          iVar8 = iVar8 + 10;
        }
      }
      else {
        if ((param_3 & 8) == 0) goto LAB_00069796;
LAB_00069824:
        iVar2 = UTF8_putc(local_3c,6,local_40);
        if (0 < iVar2) {
          pbVar7 = local_3c;
          do {
            pbVar6 = pbVar7 + 1;
            local_41 = *pbVar7;
            uVar4 = (uint)local_41;
            if ((int)(uVar4 << 0x18) < 0) {
              if ((param_4 & 4) == 0) goto LAB_00069884;
LAB_000698e0:
              BIO_snprintf(acStack_34,0xb,"\\%02X",uVar4);
              if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(acStack_34,1,3,param_6), sVar1 != 3))
              {
                return -1;
              }
              iVar5 = 3;
            }
            else {
              uVar3 = (param_4 & 0xffff | uVar9) & (uint)*(ushort *)(&DAT_00172c20 + uVar4 * 2);
              if ((uVar3 & 0x61) == 0) {
                if ((uVar3 & 0x406) != 0) goto LAB_000698e0;
                if ((uVar4 == 0x5c) && ((param_4 & 0x40f) != 0)) {
                  if ((param_6 != (FILE *)0x0) &&
                     (sVar1 = fwrite(&DAT_00172bf4,1,2,param_6), sVar1 != 2)) {
                    return -1;
                  }
                  goto LAB_0006992a;
                }
              }
              else {
                if (-1 < (int)(uVar3 << 0x1c)) {
                  if (param_6 != (FILE *)0x0) {
                    sVar1 = fwrite(&DAT_00172be8,1,1,param_6);
                    if (sVar1 != 1) {
                      return -1;
                    }
                    sVar1 = fwrite(&local_41,1,1,param_6);
                    if (sVar1 != 1) {
                      return -1;
                    }
                  }
LAB_0006992a:
                  iVar5 = 2;
                  goto LAB_000698c8;
                }
                if (param_5 != (undefined1 *)0x0) {
                  *param_5 = 1;
                }
              }
LAB_00069884:
              if ((param_6 != (FILE *)0x0) && (sVar1 = fwrite(&local_41,1,1,param_6), sVar1 != 1)) {
                return -1;
              }
              iVar5 = 1;
            }
LAB_000698c8:
            iVar8 = iVar8 + iVar5;
            pbVar7 = pbVar6;
          } while (local_3c + iVar2 != pbVar6);
          if (puVar10 == str) {
            return iVar8;
          }
          goto LAB_00069762;
        }
      }
    } while (puVar10 != str);
  }
  return iVar8;
}
