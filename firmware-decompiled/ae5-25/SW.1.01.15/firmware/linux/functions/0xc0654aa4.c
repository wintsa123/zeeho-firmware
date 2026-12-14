// 功能：解析并校验 IPv4 选项区：逐项检查类型/长度/指针边界，处理源路由、记录路由、时间戳与 router alert，补全统计信息，非法选项通过 ICMP 参数错误上报。
// 名称：__ip_options_compile
// 地址：0xc0654aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip_options_compile(int param_1,undefined4 *param_2,int param_3,uint *param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  uint uStack_34;

  if (param_3 == 0) {
    pbVar12 = (byte *)(param_2 + 4);
    uStack_34 = 0;
  }
  else {
    pbVar12 = (byte *)(*(int *)(param_3 + 0xa4) + *(ushort *)(param_3 + 0x98) + 0x14);
    uStack_34 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  }
  uVar13 = (uint)*(byte *)(param_2 + 2);
  pbVar15 = pbVar12 + -0x14;
  iVar11 = 0;
  if (uVar13 != 0) {
    do {
      bVar6 = *pbVar12;
      if (bVar6 == 0) {
        if (uVar13 == 1) {
          return 0;
        }
        pbVar15 = pbVar12 + (uVar13 - 1);
        do {
          pbVar12 = pbVar12 + 1;
          if (*pbVar12 != 0) {
            *pbVar12 = 0;
            *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
          }
        } while (pbVar15 != pbVar12);
        return 0;
      }
      if (bVar6 == 1) {
        uVar13 = uVar13 - 1;
        pbVar12 = pbVar12 + 1;
      }
      else {
        if (uVar13 == 1) goto LAB_c0654b7a;
        uVar14 = (uint)pbVar12[1];
        bVar17 = SBORROW4(uVar13,uVar14);
        iVar5 = uVar13 - uVar14;
        bVar16 = uVar13 == uVar14;
        if ((int)uVar14 <= (int)uVar13) {
          bVar17 = SBORROW4(uVar14,1);
          iVar5 = uVar14 - 1;
          bVar16 = uVar14 == 1;
        }
        if (bVar16 || iVar5 < 0 != bVar17) goto LAB_c0654b7a;
        if (bVar6 < 0x95) {
          cVar1 = (char)pbVar12;
          cVar2 = (char)pbVar15;
          if (bVar6 < 0x83) {
            if (bVar6 == 7) {
              if (*(char *)((int)param_2 + 10) != '\0') goto LAB_c0654b7a;
              if (uVar14 == 2) goto LAB_c0654cfe;
              bVar6 = pbVar12[2];
              uVar8 = (uint)bVar6;
              if (uVar8 < 4) {
LAB_c0654d9a:
                pbVar12 = pbVar12 + 2;
                goto LAB_c0654b7a;
              }
              if (uVar8 <= uVar14) {
                if (uVar14 < uVar8 + 3) goto LAB_c0654d9a;
                if (uStack_34 != 0) {
                  if (iVar11 == 0) {
                    iVar11 = fib_compute_spec_dst(param_3);
                    uVar8 = (uint)pbVar12[2];
                  }
                  *(int *)(pbVar12 + (uVar8 - 1)) = iVar11;
                  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                  bVar6 = pbVar12[2];
                }
                pbVar12[2] = bVar6 + 4;
                *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 8;
              }
              *(char *)((int)param_2 + 10) = cVar1 - cVar2;
            }
            else {
              if (bVar6 != 0x44) goto switchD_c0654b04_caseD_84;
              if (*(char *)((int)param_2 + 0xb) != '\0') goto LAB_c0654b7a;
              if (uVar14 < 4) goto LAB_c0654cfe;
              uVar8 = (uint)pbVar12[2];
              if (uVar8 < 5) goto LAB_c0654d9a;
              if (uVar14 < uVar8) {
                bVar6 = pbVar12[3] & 0xf;
                if (bVar6 != 3) {
                  bVar3 = pbVar12[3] >> 4;
                  if (bVar3 == 0xf) {
LAB_c0654b78:
                    pbVar12 = pbVar12 + 3;
                    goto LAB_c0654b7a;
                  }
                  if (param_3 != 0) {
                    pbVar12[3] = bVar6 | (bVar3 + 1) * '\x10';
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                  }
                }
              }
              else {
                if (uVar14 < uVar8 + 3) goto LAB_c0654d9a;
                bVar6 = pbVar12[3] & 0xf;
                if (bVar6 == 1) {
                  if (uVar14 < uVar8 + 7) goto LAB_c0654d9a;
                  if (uStack_34 == 0) {
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xcf | 0x30;
                    pbVar12[2] = pbVar12[2] + 8;
                  }
                  else {
                    if (iVar11 == 0) {
                      iVar11 = fib_compute_spec_dst(param_3);
                      uVar8 = (uint)pbVar12[2];
                    }
                    *(int *)(pbVar12 + (uVar8 - 1)) = iVar11;
                    bVar6 = pbVar12[2];
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xcf | 0x30;
                    pbVar10 = pbVar12 + bVar6 + 3;
                    pbVar12[2] = pbVar12[2] + 8;
LAB_c0654d36:
                    if (pbVar10 != (byte *)0x0) {
                      uVar4 = inet_current_timestamp();
                      *(undefined4 *)pbVar10 = uVar4;
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 4;
                    }
                  }
                }
                else if (bVar6 == 3) {
                  if (uVar14 < uVar8 + 7) goto LAB_c0654d9a;
                  iVar5 = inet_addr_type(param_1,*(undefined4 *)(pbVar12 + (uVar8 - 1)));
                  if (iVar5 != 1) {
                    if (param_3 != 0) {
                      pbVar10 = pbVar12 + pbVar12[2] + 3;
                      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                      pbVar12[2] = pbVar12[2] + 8;
                      goto LAB_c0654d36;
                    }
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                    pbVar12[2] = pbVar12[2] + 8;
                  }
                }
                else if ((pbVar12[3] & 0xf) == 0) {
                  if (param_3 != 0) {
                    pbVar10 = pbVar12 + (uVar8 - 1);
                    *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                    pbVar12[2] = pbVar12[2] + 4;
                    goto LAB_c0654d36;
                  }
                  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) | 0x10;
                  pbVar12[2] = pbVar12[2] + 4;
                }
                else if ((param_3 == 0) &&
                        (iVar5 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd), iVar5 == 0))
                goto LAB_c0654b78;
              }
              *(char *)((int)param_2 + 0xb) = cVar1 - cVar2;
            }
          }
          else {
            switch(bVar6) {
            case 0x83:
            case 0x89:
              if (uVar14 == 2) {
LAB_c0654cfe:
                pbVar12 = pbVar12 + 1;
                goto LAB_c0654b7a;
              }
              if (pbVar12[2] < 4) goto LAB_c0654d9a;
              if (*(char *)((int)param_2 + 9) != '\0') goto LAB_c0654b7a;
              if (param_3 == 0) {
                if ((pbVar12[2] != 4 || uVar14 < 7) || ((uVar14 - 3 & 3) != 0)) goto LAB_c0654cfe;
                *param_2 = *(undefined4 *)(pbVar12 + 3);
                if (uVar14 == 7) {
                  bVar6 = *pbVar12;
                }
                else {
                  memmove(pbVar12 + 3,pbVar12 + 7,uVar14 - 7);
                  bVar6 = *pbVar12;
                }
              }
              *(char *)((int)param_2 + 9) = cVar1 - cVar2;
              *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe | bVar6 == 0x89;
              break;
            default:
              goto switchD_c0654b04_caseD_84;
            case 0x86:
              if (((param_3 == 0) &&
                  (iVar5 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd), iVar5 == 0)) ||
                 (*(char *)((int)param_2 + 0xe) != '\0')) goto LAB_c0654b7a;
              *(char *)((int)param_2 + 0xe) = cVar1 - cVar2;
              uVar8 = (uint)pbVar12[1];
              if (uVar8 < 8) goto LAB_c0654cfe;
              if (*(int *)(pbVar12 + 2) == 0) goto LAB_c0654d9a;
              uVar9 = 6;
              do {
                uVar7 = (uint)pbVar12[uVar9 + 1];
                if ((uVar7 == 0) || ((int)(uVar8 - uVar9) < (int)uVar7)) {
                  pbVar12 = pbVar12 + (uVar9 + 1 & 0xff);
                  goto LAB_c0654b7a;
                }
                uVar9 = uVar9 + uVar7 & 0xff;
                if (uVar8 <= uVar9) goto LAB_c0654bea;
              } while (uVar8 != uVar9 + 1);
              pbVar12 = pbVar12 + uVar9;
              if (uVar9 != 0) goto LAB_c0654b7a;
              break;
            case 0x94:
              if (uVar14 < 4) goto LAB_c0654cfe;
              if ((pbVar12[2] == 0) && (pbVar12[3] == 0)) {
                *(char *)((int)param_2 + 0xd) = cVar1 - cVar2;
              }
            }
          }
        }
        else {
switchD_c0654b04_caseD_84:
          if ((param_3 == 0) &&
             (iVar5 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xd), iVar5 == 0)) {
LAB_c0654b7a:
            if (param_4 == (uint *)0x0) {
              return 0xffffffea;
            }
            *param_4 = (int)pbVar12 - (int)pbVar15 & 0xff;
            return 0xffffffea;
          }
        }
LAB_c0654bea:
        uVar13 = uVar13 - uVar14;
        pbVar12 = pbVar12 + uVar14;
      }
    } while (0 < (int)uVar13);
  }
  return 0;
}
