// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、bounds、FUN_003e7d00、memcpy、memset，使用字符串 "MS RLE: frame ptr just went out of bounds (ru…"，并访问全局量 LAB_00295e06，按多分支选择处理路径。
// 名称：FUN_00295c88
// 地址：0x295c88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00295c88(int param_1,int *param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  ushort *puVar7;
  ushort *__src;
  ushort *puVar8;
  size_t __n;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *__s;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  byte bVar22;
  ushort *puVar23;
  int iVar24;
  ushort *extraout_r12;
  byte bVar25;
  bool bVar26;

  switch(param_3) {
  case 4:
    iVar20 = param_2[8];
    pbVar13 = (byte *)param_4[1];
    iVar11 = iVar20 * (*(int *)(param_1 + 0x7c) + -1);
    uVar3 = iVar20 + iVar11;
    if (-1 < iVar11) {
      uVar12 = 0;
      pbVar19 = (byte *)*param_4;
      if (pbVar13 != (byte *)*param_4) {
        do {
          pbVar9 = pbVar19 + 1;
          *param_4 = (int)pbVar9;
          uVar18 = (uint)*pbVar19;
          if (uVar18 != 0) {
            iVar24 = iVar11 + uVar12;
            if (uVar3 < uVar18 + iVar24) {
              av_log(param_1,0x10,"MS RLE: frame ptr just went out of bounds (run)\n");
              return 0xbebbb1b7;
            }
            uVar18 = uVar18 + uVar12;
            if ((int)pbVar13 - (int)pbVar9 < 1) {
              bVar6 = 0;
              bVar25 = bVar6;
            }
            else {
              *param_4 = (int)(pbVar19 + 2);
              bVar25 = pbVar19[1];
              bVar6 = bVar25 >> 4;
            }
            iVar14 = iVar24;
            do {
              if (*(uint *)(param_1 + 0x78) <= uVar12) break;
              iVar10 = *param_2;
              uVar12 = uVar12 + 1;
              bVar26 = (iVar14 - iVar24 & 1U) == 0;
              if (bVar26) {
                *(byte *)(iVar10 + iVar14) = bVar6;
              }
              if (!bVar26) {
                *(byte *)(iVar10 + iVar14) = bVar25 & 0xf;
              }
              iVar14 = iVar14 + 1;
            } while (uVar12 != uVar18);
            pbVar9 = (byte *)*param_4;
            pbVar13 = (byte *)param_4[1];
            goto LAB_00295e06;
          }
          if ((int)pbVar13 - (int)pbVar9 < 1) {
LAB_00295e26:
            uVar12 = 0;
            iVar24 = iVar20;
joined_r0x00295e2e:
            iVar11 = iVar11 - iVar24;
            if (iVar11 < 0) goto LAB_00295e30;
          }
          else {
            pbVar9 = pbVar19 + 2;
            *param_4 = (int)pbVar9;
            uVar18 = (uint)pbVar19[1];
            if (uVar18 == 0) goto LAB_00295e26;
            if (uVar18 == 1) {
              return 0;
            }
            if (uVar18 == 2) {
              if ((int)pbVar13 - (int)pbVar9 < 1) goto LAB_00295e06;
              pbVar9 = pbVar19 + 3;
              *param_4 = (int)pbVar9;
              uVar12 = uVar12 + pbVar19[2];
              if ((int)pbVar13 - (int)pbVar9 < 1) goto LAB_00295e06;
              pbVar9 = pbVar19 + 4;
              *param_4 = (int)pbVar9;
              iVar24 = iVar20 * (uint)pbVar19[3];
              goto joined_r0x00295e2e;
            }
            uVar4 = (int)(uVar18 + 1) >> 1;
            if ((uVar3 < iVar11 + uVar12 + uVar18) || ((uint)((int)pbVar13 - (int)pbVar9) < uVar4))
            {
              av_log(param_1,0x10,"MS RLE: frame/stream ptr just went out of bounds (copy)\n");
              return 0xbebbb1b7;
            }
            uVar21 = uVar12 + uVar4 * 2;
            uVar5 = 0;
            while( true ) {
              uVar5 = uVar5 + 1;
              if (*(uint *)(param_1 + 0x78) <= uVar12) break;
              *param_4 = (int)(pbVar9 + 1);
              bVar25 = *pbVar9;
              if (uVar4 == uVar5) {
                uVar15 = uVar18 & 1;
              }
              else {
                uVar15 = 0;
              }
              *(byte *)(*param_2 + iVar11 + uVar12) = bVar25 >> 4;
              if ((uVar15 != 0) || (*(uint *)(param_1 + 0x78) <= uVar12 + 1)) {
                pbVar9 = (byte *)*param_4;
                uVar12 = uVar12 + 1;
                break;
              }
              iVar24 = *param_2 + iVar11 + uVar12;
              uVar12 = uVar12 + 2;
              *(byte *)(iVar24 + 1) = bVar25 & 0xf;
              if (uVar12 == uVar21) {
                pbVar9 = (byte *)*param_4;
                break;
              }
              pbVar9 = (byte *)*param_4;
            }
            pbVar13 = (byte *)param_4[1];
            if ((uVar18 + 1 & 3) >> 1 != 0) {
              if ((uint)((int)pbVar13 - (int)pbVar9) < 2) {
                pbVar9 = pbVar9 + ((int)pbVar13 - (int)pbVar9);
              }
              else {
                pbVar9 = pbVar9 + 1;
              }
              *param_4 = (int)pbVar9;
            }
          }
LAB_00295e06:
          pbVar19 = pbVar9;
        } while (pbVar13 != pbVar9);
      }
      av_log(param_1,0x10,"MS RLE: bytestream overrun, %d rows left\n");
      return 0xbebbb1b7;
    }
    pbVar9 = (byte *)*param_4;
LAB_00295e30:
    if (pbVar13 == pbVar9) {
      return 0;
    }
    av_log(param_1,0x10,"MS RLE: ended frame decode with %d bytes left over\n",
           (int)pbVar13 - (int)pbVar9);
    uVar2 = 0xbebbb1b7;
    break;
  default:
    av_log(param_1,0x10,"Unknown depth %d\n",param_3);
    uVar2 = 0xffffffff;
    break;
  case 8:
  case 0x10:
  case 0x18:
  case 0x20:
    uVar12 = param_2[8];
    iVar11 = (int)param_3 >> 3;
    iVar24 = *(int *)(param_1 + 0x7c) + -1;
    iVar20 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
    uVar3 = FUN_003e7d00(iVar20,iVar11);
    puVar8 = (ushort *)param_4[1];
    __s = (ushort *)(uVar12 * iVar24 + *param_2);
    puVar7 = (ushort *)((int)__s + iVar20);
    if (puVar8 != (ushort *)*param_4) {
      uVar12 = 0;
      puVar23 = (ushort *)*param_4;
      do {
        __src = (ushort *)((int)puVar23 + 1);
        *param_4 = (int)__src;
        uVar18 = (uint)(byte)*puVar23;
        if (uVar18 == 0) {
          if (0 < (int)puVar8 - (int)__src) {
            __src = puVar23 + 1;
            *param_4 = (int)__src;
            uVar18 = (uint)*(byte *)((int)puVar23 + 1);
            if (uVar18 != 0) {
              if (uVar18 == 1) {
                return 0;
              }
              if (uVar18 == 2) {
                if (0 < (int)puVar8 - (int)__src) {
                  __src = (ushort *)((int)puVar23 + 3);
                  *param_4 = (int)__src;
                  uVar1 = puVar23[1];
                  if ((int)puVar8 - (int)__src < 1) {
                    uVar12 = uVar12 + (byte)uVar1;
                  }
                  else {
                    __src = puVar23 + 2;
                    *param_4 = (int)__src;
                    uVar12 = uVar12 + (byte)uVar1;
                    iVar24 = iVar24 - (uint)*(byte *)((int)puVar23 + 3);
                  }
                }
                if (uVar3 <= uVar12 || iVar24 < 0) {
                  av_log(param_1,0x10,"Skip beyond picture bounds\n");
                  return 0xffffffff;
                }
                uVar18 = param_2[8];
                puVar7 = (ushort *)
                         (*param_2 +
                         iVar24 * uVar18 + ((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)))
                ;
                __s = (ushort *)(*param_2 + uVar12 * iVar11 + iVar24 * uVar18);
              }
              else {
                __n = uVar18 * iVar11;
                uVar4 = (int)puVar8 - (int)__src;
                puVar23 = (ushort *)((int)__s + __n);
                if (puVar7 < puVar23) {
                  if ((uint)(iVar11 << 1) < uVar4) {
                    uVar4 = iVar11 << 1;
                  }
                  __src = (ushort *)((int)__src + uVar4);
                  *param_4 = (int)__src;
                }
                else {
                  if (uVar4 < __n) {
                    av_log(param_1,0x10,"bytestream overrun\n");
                    return 0xbebbb1b7;
                  }
                  if ((param_3 & 0xffffffef) == 8) {
                    memcpy(__s,__src,__n);
                    __src = (ushort *)(*param_4 + __n);
                    puVar8 = extraout_r12;
                    if (param_3 != 8) {
                      puVar8 = (ushort *)param_4[1];
                      __s = puVar23;
                    }
                    *param_4 = (int)__src;
                    if (param_3 != 8) {
LAB_00295d8c:
                      uVar12 = uVar12 + uVar18;
                    }
                    else if ((int)(uVar18 << 0x1f) < 0) {
                      puVar8 = (ushort *)param_4[1];
                      uVar12 = uVar12 + uVar18;
                      if ((uint)((int)puVar8 - (int)__src) < 2) {
                        __src = (ushort *)((int)__src + ((int)puVar8 - (int)__src));
                      }
                      else {
                        __src = (ushort *)((int)__src + 1);
                      }
                      *param_4 = (int)__src;
                      __s = puVar23;
                    }
                    else {
                      puVar8 = (ushort *)param_4[1];
                      uVar12 = uVar12 + uVar18;
                      __s = puVar23;
                    }
                  }
                  else if (param_3 == 0x10) {
                    puVar23 = __src;
                    puVar16 = __s;
                    do {
                      *param_4 = (int)(puVar23 + 1);
                      puVar17 = puVar16 + 1;
                      *puVar16 = *puVar23;
                      puVar23 = puVar23 + 1;
                      puVar16 = puVar17;
                    } while (puVar17 != __s + uVar18);
                    __src = __src + uVar18;
                    uVar12 = uVar12 + uVar18;
                    __s = puVar17;
                  }
                  else {
                    if (param_3 != 0x20) goto LAB_00295d8c;
                    puVar23 = __src;
                    puVar16 = __s;
                    do {
                      *param_4 = (int)(puVar23 + 2);
                      puVar17 = puVar16 + 2;
                      *(undefined4 *)puVar16 = *(undefined4 *)puVar23;
                      puVar23 = puVar23 + 2;
                      puVar16 = puVar17;
                    } while (puVar17 != __s + uVar18 * 2);
                    __src = __src + uVar18 * 2;
                    uVar12 = uVar12 + uVar18;
                    __s = puVar17;
                  }
                }
              }
              goto LAB_00295f0e;
            }
          }
          iVar24 = iVar24 + -1;
          if (iVar24 < 0) {
            iVar11 = (int)puVar8 - (int)__src;
            if (1 < iVar11) {
              *param_4 = (int)(__src + 1);
              if ((ushort)(*__src << 8 | *__src >> 8) == 1) {
                return 0;
              }
              iVar11 = (int)puVar8 - (int)(__src + 1);
            }
            av_log(param_1,0x10,"Next line is beyond picture bounds (%d bytes left)\n",iVar11);
            return 0xbebbb1b7;
          }
          uVar18 = param_2[8];
          uVar12 = 0;
          __s = (ushort *)(uVar18 * iVar24 + *param_2);
          puVar7 = (ushort *)((int)__s + ((uVar18 ^ (int)uVar18 >> 0x1f) - ((int)uVar18 >> 0x1f)));
        }
        else if ((ushort *)(uVar18 * iVar11 + (int)__s) <= puVar7) {
          switch(param_3) {
          case 8:
            if ((int)puVar8 - (int)__src < 1) {
              uVar4 = 0;
            }
            else {
              *param_4 = (int)(puVar23 + 1);
              uVar4 = (uint)*(byte *)((int)puVar23 + 1);
            }
            memset(__s,uVar4,uVar18);
            __src = (ushort *)*param_4;
            puVar8 = (ushort *)param_4[1];
            __s = (ushort *)((int)__s + uVar18);
          default:
            uVar12 = uVar12 + uVar18;
            break;
          case 0x10:
            puVar16 = __s + uVar18;
            if ((int)puVar8 - (int)__src < 2) {
              uVar1 = 0;
              puVar23 = __s;
            }
            else {
              __src = (ushort *)((int)puVar23 + 3);
              *param_4 = (int)__src;
              uVar1 = *(ushort *)((int)puVar23 + 1);
              puVar23 = __s;
            }
            do {
              __s = puVar23 + 1;
              *puVar23 = uVar1;
              puVar23 = __s;
            } while (__s != puVar16);
            uVar12 = uVar12 + uVar18;
            break;
          case 0x18:
            if ((int)puVar8 - (int)__src < 1) {
              bVar25 = 0;
              bVar6 = 0;
              bVar22 = 0;
            }
            else {
              *param_4 = (int)(puVar23 + 1);
              bVar25 = *(byte *)((int)puVar23 + 1);
              if ((int)puVar8 - (int)(puVar23 + 1) < 1) {
                bVar6 = 0;
                bVar22 = 0;
              }
              else {
                *param_4 = (int)puVar23 + 3;
                bVar22 = (byte)puVar23[1];
                if ((int)puVar8 - (int)((int)puVar23 + 3) < 1) {
                  bVar6 = 0;
                }
                else {
                  *param_4 = (int)(puVar23 + 2);
                  bVar6 = *(byte *)((int)puVar23 + 3);
                }
              }
            }
            iVar20 = (int)__s + 3;
            do {
              *(byte *)(iVar20 + -3) = bVar25;
              iVar14 = iVar20 + 3;
              *(byte *)(iVar20 + -2) = bVar22;
              *(byte *)(iVar20 + -1) = bVar6;
              iVar20 = iVar14;
            } while ((int)__s + 3 + uVar18 * 3 != iVar14);
            __s = (ushort *)((int)__s + uVar18 * 3);
            uVar12 = uVar12 + uVar18;
            __src = (ushort *)*param_4;
            puVar8 = (ushort *)param_4[1];
            break;
          case 0x20:
            puVar16 = __s + uVar18 * 2;
            if ((int)puVar8 - (int)__src < 4) {
              uVar2 = 0;
              puVar23 = __s;
            }
            else {
              __src = (ushort *)((int)puVar23 + 5);
              *param_4 = (int)__src;
              uVar2 = *(undefined4 *)((int)puVar23 + 1);
              puVar23 = __s;
            }
            do {
              __s = puVar23 + 2;
              *(undefined4 *)puVar23 = uVar2;
              puVar23 = __s;
            } while (puVar16 != __s);
            uVar12 = uVar12 + uVar18;
          }
        }
LAB_00295f0e:
        puVar23 = __src;
      } while (__src != puVar8);
    }
    av_log(param_1,0x18,"MS RLE warning: no end-of-picture code\n");
    return 0;
  }
  return uVar2;
}
