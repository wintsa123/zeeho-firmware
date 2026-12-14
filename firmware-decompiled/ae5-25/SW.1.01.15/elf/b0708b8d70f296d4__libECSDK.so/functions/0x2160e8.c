// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF_MEM_new、strlen、BUF_MEM_grow、CRYPTO_free、_CONF_get_string，使用字符串 "conf_def.c"，并访问全局量 LAB_002163be，根据条件分支处理。
// 名称：FUN_002160e8
// 地址：0x2160e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002160e8(CONF *param_1,char *param_2,undefined4 *param_3,byte *param_4)

{
  char cVar1;
  ushort uVar2;
  BUF_MEM *str;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  char *__s;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;

  str = BUF_MEM_new();
  if (str != (BUF_MEM *)0x0) {
    sVar3 = strlen((char *)param_4);
    iVar4 = BUF_MEM_grow(str,sVar3 + 1);
    if (iVar4 != 0) {
      pvVar5 = param_1->meth_data;
      iVar4 = 0;
      uVar7 = (uint)*(ushort *)((int)pvVar5 + (uint)*param_4 * 2);
      uVar8 = (uint)*param_4;
joined_r0x00216128:
      do {
        while ((int)(uVar7 << 0x19) < 0) {
          uVar11 = (uint)param_4[1];
          pbVar9 = param_4 + 1;
          uVar7 = (uint)*(ushort *)((int)pvVar5 + uVar11 * 2);
          iVar14 = uVar11 << 1;
          iVar6 = iVar4;
          if (((uint)(uVar11 != uVar8) & (uVar7 ^ 8) >> 3) != 0) {
            do {
              bVar10 = (byte)uVar11;
              pbVar15 = pbVar9 + 2;
              pbVar12 = pbVar9 + 1;
              pbVar13 = pbVar9;
              if ((int)(uVar7 << 0x1a) < 0) {
                bVar10 = pbVar9[1];
                uVar11 = (uint)bVar10;
                iVar14 = uVar11 << 1;
                pbVar9 = pbVar12;
                iVar4 = iVar6;
                if ((int)((uint)*(ushort *)((int)pvVar5 + uVar11 * 2) << 0x1c) < 0) break;
                pbVar13 = pbVar12;
                pbVar12 = pbVar15;
              }
              pbVar9 = pbVar12;
              iVar4 = iVar6 + 1;
              str->data[iVar6] = bVar10;
              pvVar5 = param_1->meth_data;
              uVar11 = (uint)pbVar13[1];
              uVar7 = (uint)*(ushort *)((int)pvVar5 + uVar11 * 2);
              iVar14 = uVar11 << 1;
              iVar6 = iVar4;
            } while (((uint)(uVar11 != uVar8) & (uVar7 ^ 8) >> 3) != 0);
          }
          if (uVar11 == uVar8) {
            uVar7 = (uint)*(ushort *)((int)pvVar5 + (uint)pbVar9[1] * 2);
            param_4 = pbVar9 + 1;
            uVar8 = (uint)pbVar9[1];
          }
          else {
            uVar7 = (uint)*(ushort *)((int)pvVar5 + iVar14);
            param_4 = pbVar9;
            uVar8 = uVar11;
          }
        }
        if (-1 < (int)(uVar7 << 0x15)) {
          if ((int)(uVar7 << 0x1a) < 0) {
            bVar10 = param_4[1];
            uVar7 = (uint)bVar10;
            if ((int)((uint)*(ushort *)((int)pvVar5 + uVar7 * 2) << 0x1c) < 0) {
LAB_002163be:
              str->data[iVar4] = '\0';
              if ((void *)*param_3 != (void *)0x0) {
                CRYPTO_free((void *)*param_3);
              }
              *param_3 = str->data;
              CRYPTO_free(str);
              return 1;
            }
            if (uVar7 == 0x72) {
              bVar10 = 0xd;
            }
            else if (uVar7 == 0x6e) {
              bVar10 = 10;
            }
            else if (uVar7 == 0x62) {
              bVar10 = 8;
            }
            else if (uVar7 == 0x74) {
              bVar10 = 9;
            }
            str->data[iVar4] = bVar10;
            iVar4 = iVar4 + 1;
            pbVar9 = param_4 + 2;
            pvVar5 = param_1->meth_data;
            uVar7 = (uint)*(ushort *)((int)pvVar5 + (uint)*pbVar9 * 2);
            param_4 = param_4 + 2;
            uVar8 = (uint)*pbVar9;
          }
          else {
            if ((uVar7 & 8) != 0) goto LAB_002163be;
            pbVar9 = param_4 + 1;
            if (uVar8 == 0x24) {
              uVar7 = (uint)param_4[1];
              if (uVar7 == 0x7b) {
                uVar8 = 0x7d;
LAB_002162ec:
                pbVar9 = param_4 + 2;
                uVar7 = (uint)param_4[2];
              }
              else {
                if (uVar7 == 0x28) {
                  uVar8 = 0x29;
                  goto LAB_002162ec;
                }
                uVar8 = 0;
              }
              uVar2 = *(ushort *)((int)pvVar5 + uVar7 * 2);
              pbVar13 = pbVar9;
              while (bVar10 = (byte)uVar7, (uVar2 & 0x107) != 0) {
                pbVar13 = pbVar13 + 1;
                uVar7 = (uint)*pbVar13;
                uVar2 = *(ushort *)((int)pvVar5 + uVar7 * 2);
              }
              if ((uVar7 == 0x3a) && (pbVar13[1] == 0x3a)) {
                pbVar15 = pbVar13 + 2;
                *pbVar13 = 0;
                uVar7 = (uint)pbVar13[2];
                uVar2 = *(ushort *)((int)param_1->meth_data + uVar7 * 2);
                pbVar12 = pbVar15;
                while (bVar10 = (byte)uVar7, (uVar2 & 0x107) != 0) {
                  pbVar12 = pbVar12 + 1;
                  uVar7 = (uint)*pbVar12;
                  uVar2 = *(ushort *)((int)param_1->meth_data + uVar7 * 2);
                }
                *pbVar12 = 0;
                if (uVar8 == 0) {
                  __s = _CONF_get_string(param_1,(char *)pbVar9,(char *)pbVar15);
                  pbVar9 = pbVar12;
                }
                else {
                  if (uVar8 != uVar7) goto LAB_00216236;
                  __s = _CONF_get_string(param_1,(char *)pbVar9,(char *)pbVar15);
                  pbVar9 = pbVar12 + 1;
                }
                *pbVar13 = 0x3a;
              }
              else {
                *pbVar13 = 0;
                pbVar12 = pbVar13;
                if (uVar8 == 0) {
                  __s = _CONF_get_string(param_1,param_2,(char *)pbVar9);
                  pbVar9 = pbVar13;
                }
                else {
                  if (uVar8 != uVar7) {
LAB_00216236:
                    ERR_put_error(0xe,0x65,0x66,"conf_def.c",0x23c);
                    break;
                  }
                  __s = _CONF_get_string(param_1,param_2,(char *)pbVar9);
                  pbVar9 = pbVar13 + 1;
                }
              }
              *pbVar12 = bVar10;
              if (__s == (char *)0x0) {
                ERR_put_error(0xe,0x65,0x68,"conf_def.c",0x250);
                break;
              }
              sVar3 = strlen(__s);
              sVar3 = (str->length - ((int)pbVar9 - (int)param_4)) + sVar3;
              if (0x10000 < sVar3) {
                ERR_put_error(0xe,0x65,0x74,"conf_def.c",0x255);
                break;
              }
              iVar6 = BUF_MEM_grow_clean(str,sVar3);
              if (iVar6 == 0) {
                ERR_put_error(0xe,0x65,0x41,"conf_def.c",0x259);
                break;
              }
              cVar1 = *__s;
              while (cVar1 != '\0') {
                __s = __s + 1;
                str->data[iVar4] = cVar1;
                iVar4 = iVar4 + 1;
                cVar1 = *__s;
              }
              *pbVar12 = bVar10;
              pvVar5 = param_1->meth_data;
              uVar7 = (uint)*(ushort *)((int)pvVar5 + (uint)*pbVar9 * 2);
              param_4 = pbVar9;
              uVar8 = (uint)*pbVar9;
            }
            else {
              str->data[iVar4] = (char)uVar8;
              iVar4 = iVar4 + 1;
              pbVar13 = param_4 + 1;
              pvVar5 = param_1->meth_data;
              uVar7 = (uint)*(ushort *)((int)pvVar5 + (uint)*pbVar13 * 2);
              param_4 = pbVar9;
              uVar8 = (uint)*pbVar13;
            }
          }
          goto joined_r0x00216128;
        }
        uVar11 = (uint)param_4[1];
        param_4 = param_4 + 1;
        uVar7 = (uint)*(ushort *)((int)pvVar5 + uVar11 * 2);
        iVar6 = iVar4;
        if (-1 < (int)(uVar7 << 0x1c)) {
          do {
            pbVar13 = param_4 + 1;
            pbVar9 = param_4;
            if (uVar11 == uVar8) {
              uVar16 = (uint)param_4[1];
              iVar4 = iVar6;
              if (uVar16 != uVar11) goto LAB_002162d2;
              pbVar9 = pbVar13;
              pbVar13 = param_4 + 2;
            }
            param_4 = pbVar13;
            iVar4 = iVar6 + 1;
            str->data[iVar6] = (char)uVar11;
            pvVar5 = param_1->meth_data;
            uVar11 = (uint)pbVar9[1];
            uVar2 = *(ushort *)((int)pvVar5 + uVar11 * 2);
            uVar7 = (uint)uVar2;
            iVar6 = iVar4;
          } while ((uVar2 & 8) == 0);
        }
        bVar17 = uVar11 == uVar8;
        uVar8 = uVar11;
        if (bVar17) {
          uVar16 = (uint)param_4[1];
          pbVar13 = param_4 + 1;
LAB_002162d2:
          uVar7 = (uint)*(ushort *)((int)pvVar5 + uVar16 * 2);
          param_4 = pbVar13;
          uVar8 = uVar16;
        }
      } while( true );
    }
    BUF_MEM_free(str);
  }
  return 0;
}
