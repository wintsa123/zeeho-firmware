// 功能：控制台写核心：逐字符处理普通 Unicode 文本与 ANSI 转义序列，调用 do_con_trol、conv_uni_to_pc、lf、insert_char 等更新屏幕缓冲和光标，最后刷新硬件。
// 名称：do_con_write.part.0
// 地址：0xc05633c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_con_write_part_0(int param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar12;
  short sVar11;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  int iVar19;
  uint uStack_88;
  int iStack_80;
  int iStack_7c;
  int *piStack_74;
  int iStack_68;
  uint uStack_58;
  uint uStack_54;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;

  console_lock();
  iVar16 = *(int *)(param_1 + 0x168);
  if (iVar16 == 0) {
    printk(&DAT_c0764fa0);
    console_unlock();
  }
  else {
    uVar4 = (uint)*(ushort *)(iVar16 + 0xa8);
    if ((uVar4 < 0x3f) && (*(int *)(&DAT_c0848738 + uVar4 * 0x14) != 0)) {
      uVar1 = *(ushort *)(iVar16 + 0x100);
      uVar5 = 0x1ff;
      if (uVar1 == 0) {
        uVar5 = 0xff;
      }
      if (uVar4 == _DAT_c084861c) {
        hide_cursor(iVar16);
      }
      uVar4 = (uint)(param_3 != 0) & ~(uint)*(byte *)(param_1 + 0x124);
      iStack_38 = iVar16;
      if (uVar4 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0;
        iStack_80 = 0;
        iStack_7c = 0;
        uStack_88 = 0xffffffff;
        pbVar14 = param_2;
        do {
          iVar17 = iVar17 + 1;
          uVar10 = (uint)*pbVar14;
          uVar13 = uVar10;
          if (*(int *)(iVar16 + 0x118) == 0) {
            if ((*(uint *)(iVar16 + 0x178) & 0x4000004) == 0x4000000) goto LAB_c05636b0;
            cVar18 = '\0';
            uVar7 = (uint)*(ushort *)
                           (*(int *)(iVar16 + 0x1d4) +
                           ((*(byte *)(iVar16 + 0x178) & 8) << 4 | uVar10) * 2);
          }
          else {
            cVar18 = '\0';
            uVar7 = uVar10;
          }
LAB_c05634ac:
          do {
            uVar15 = uStack_88;
            uStack_34 = uVar7;
            iVar3 = atomic_notifier_call_chain(0xc0848c24,5,&iStack_38);
            if (iVar3 == 0x8001) goto LAB_c05635ca;
            if (uVar7 == 0) {
LAB_c056362c:
              if (-1 < (int)uStack_88) {
                uStack_88 = 0xffffffff;
                (**(code **)(*(int *)(iVar16 + 0xd0) + 0x18))
                          (iVar16,iStack_7c,iStack_80 - iStack_7c >> 1,
                           *(undefined4 *)(iVar16 + 0xf0),uVar15);
              }
              do_con_trol(param_1,iVar16,uVar10);
              goto LAB_c05635ca;
            }
            if ((int)uVar13 < 0x20) {
              if ((int)((uint)*(byte *)(iVar16 + 0x178) << 0x1d) < 0) {
                iVar3 = 0x800f501 >> (uVar13 & 0xff);
              }
              else {
                if ((int)((uint)*(byte *)(iVar16 + 0x17b) << 0x1d) < 0) goto LAB_c056362c;
                iVar3 = 0xd00ff81 >> (uVar13 & 0xff);
              }
              if (-1 < iVar3 << 0x1f) goto LAB_c05634de;
              goto LAB_c056362c;
            }
            if (uVar13 != 0x7f) {
              if (uVar13 != 0x9b) goto LAB_c05634de;
              goto LAB_c056362c;
            }
            if (-1 < (int)((uint)*(byte *)(iVar16 + 0x178) << 0x1d)) goto LAB_c056362c;
LAB_c05634de:
            if (*(int *)(iVar16 + 0x118) != 0) goto LAB_c056362c;
            if (((*(uint *)(iVar16 + 0x178) & 0x4000004) == 0x4000000) &&
               (uVar13 - 0x1100 < 0x3eefe)) {
              iVar19 = 0xb;
              iVar3 = 0;
              do {
                iVar9 = iVar19 + iVar3 >> 1;
                if (*(uint *)(&DAT_c06ed5d4 + iVar9 * 8) < uVar13) {
                  iVar3 = iVar9 + 1;
                }
                else {
                  iVar19 = iVar9 + -1;
                  if (*(uint *)(&DAT_c06ed5d0 + iVar9 * 8) <= uVar13) {
                    iStack_68 = 2;
                    goto LAB_c0563500;
                  }
                }
              } while (iVar3 <= iVar19);
            }
            iStack_68 = 1;
LAB_c0563500:
            uStack_58 = conv_uni_to_pc(iVar16,uVar7);
            if ((uStack_58 & ~uVar5) == 0) {
LAB_c05637ac:
              uVar7 = *(uint *)(iVar16 + 0x178);
LAB_c05637b0:
              uStack_54 = (uint)*(byte *)(iVar16 + 0xdd);
              uStack_3c = uVar4;
            }
            else {
              if (uStack_58 + 2 < 2) goto LAB_c05635ca;
              uVar7 = *(uint *)(iVar16 + 0x178);
              if (((uVar7 & 0x4000004) != 0x4000000 || (int)uVar13 < 0x80) &&
                 ((uVar13 & ~uVar5) == 0)) {
                uStack_58 = uVar13;
                goto LAB_c05637b0;
              }
              uStack_58 = conv_uni_to_pc(iVar16,0xfffd);
              if (-1 < (int)uStack_58) goto LAB_c05637ac;
              uStack_58 = conv_uni_to_pc(iVar16,0x3f);
              if ((int)uStack_58 < 0) {
                uStack_58 = 0x3f;
              }
              if (*(char *)(iVar16 + 0x17a) < '\0') {
                uVar7 = (uint)*(byte *)(iVar16 + 0xdd);
                if (*(short *)(iVar16 + 0x100) == 0x100) {
                  uStack_54 = (uVar7 & 0xe) << 4 | (int)uVar7 >> 4 & 0xeU | uVar7 & 0x11;
                }
                else {
                  uStack_54 = (uVar7 & 7) << 4 | (uVar7 & 0x7f) >> 4 | uVar7 & 0xffffff88;
                }
              }
              else {
                uStack_54 = *(byte *)(iVar16 + 0xdd) ^ 8;
              }
              if ((int)uStack_88 < 0) {
                uVar7 = *(uint *)(iVar16 + 0x178);
                uStack_3c = 0;
              }
              else {
                uStack_3c = 0;
                (**(code **)(*(int *)(iVar16 + 0xd0) + 0x18))
                          (iVar16,iStack_7c,iStack_80 - iStack_7c >> 1,
                           *(undefined4 *)(iVar16 + 0xf0),uStack_88);
                uVar7 = *(uint *)(iVar16 + 0x178);
                uStack_88 = 0xffffffff;
              }
            }
            uVar2 = (ushort)(uStack_54 << 8);
            uVar15 = uStack_88;
LAB_c05637e4:
            uVar8 = uVar15 >> 0x1f;
            if ((uVar7 & 0x400100) == 0) {
              uVar8 = 1;
            }
            uVar7 = uVar15 >> 0x1f;
            if (uVar8 == 0) {
              (**(code **)(*(int *)(iVar16 + 0xd0) + 0x18))
                        (iVar16,iStack_7c,iStack_80 - iStack_7c >> 1,*(undefined4 *)(iVar16 + 0xf0),
                         uVar15);
              uVar15 = 0xffffffff;
              uVar7 = uVar4;
            }
            if ((int)((uint)*(byte *)(iVar16 + 0x17a) << 0x19) < 0) {
              iVar3 = *(int *)(iVar16 + 0xec);
              *(byte *)(iVar16 + 0x17a) = *(byte *)(iVar16 + 0x17a) & 0xbf;
              *(undefined4 *)(iVar16 + 0xec) = 0;
              *(int *)(iVar16 + 0xfc) = *(int *)(iVar16 + 0xfc) + iVar3 * -2;
              uStack_2c = 0xd;
              iStack_30 = iVar16;
              atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
              lf(iVar16);
            }
            if ((int)((uint)*(byte *)(iVar16 + 0x179) << 0x1f) < 0) {
              insert_char(iVar16,1);
            }
            if (uVar1 == 0) {
              sVar11 = (ushort)uStack_58 + uVar2;
            }
            else {
              uVar12 = uVar1;
              if ((uStack_58 & 0x100) == 0) {
                uVar12 = 0;
              }
              sVar11 = uVar12 + (uVar2 & ~uVar1) + ((ushort)uStack_58 & 0xff);
            }
            **(short **)(iVar16 + 0xfc) = sVar11;
            if (iVar16 == **(int **)(iVar16 + 0x1ec)) {
              uVar8 = uVar7;
              if (_DAT_c0848618 != 0) {
                uVar8 = 0;
              }
              if (uVar8 == 0) goto LAB_c0563850;
              iStack_80 = *(int *)(iVar16 + 0xfc);
              uVar8 = *(uint *)(iVar16 + 0xec);
              uVar7 = uVar8 >> 0x1f;
              uVar15 = uVar8;
              iStack_7c = iStack_80;
            }
            else {
LAB_c0563850:
              uVar8 = *(uint *)(iVar16 + 0xec);
              iStack_80 = *(int *)(iVar16 + 0xfc);
            }
            if (*(int *)(iVar16 + 0xac) - 1U == uVar8) {
              *(byte *)(iVar16 + 0x17a) =
                   *(byte *)(iVar16 + 0x17a) & 0xbf | *(byte *)(iVar16 + 0x178) & 0x40;
            }
            else {
              *(uint *)(iVar16 + 0xec) = uVar8 + 1;
              *(int *)(iVar16 + 0xfc) = iStack_80 + 2;
            }
            iStack_80 = iStack_80 + 2;
            if (iStack_68 != 1) {
              uStack_58 = conv_uni_to_pc(iVar16,0x20);
              uVar7 = *(uint *)(iVar16 + 0x178);
              iStack_68 = 1;
              if ((int)uStack_58 < 0) {
                uStack_58 = 0x20;
              }
              goto LAB_c05637e4;
            }
            iStack_30 = iVar16;
            uStack_2c = uVar13;
            atomic_notifier_call_chain(0xc0848c24,3,&iStack_30);
            uStack_88 = uVar15;
            if (uStack_3c == 0 && uVar7 == 0) {
              uStack_88 = 0xffffffff;
              (**(code **)(*(int *)(iVar16 + 0xd0) + 0x18))
                        (iVar16,iStack_7c,iStack_80 - iStack_7c >> 1,*(undefined4 *)(iVar16 + 0xf0),
                         uVar15);
            }
            if (cVar18 == '\0') goto LAB_c05635ca;
LAB_c05636b0:
            cVar18 = *(char *)(iVar16 + 0x17c);
            if ((uVar10 & 0xc0) == 0x80) {
              uVar13 = 0xfffd;
              uVar7 = 0xfffd;
              if (cVar18 != '\0') {
                iVar3 = *(int *)(iVar16 + 0x11c);
                *(char *)(iVar16 + 0x17c) = cVar18 + -1;
                uVar15 = uVar10 & 0x3f | *(int *)(iVar16 + 0x180) << 6;
                iVar19 = iVar3 + 1;
                *(uint *)(iVar16 + 0x180) = uVar15;
                *(int *)(iVar16 + 0x11c) = iVar19;
                if (cVar18 != '\x01') goto LAB_c05635ca;
                cVar18 = '\0';
                if ((((*(uint *)(&DAT_c06ed5b8 + iVar3 * 4) < uVar15) &&
                     (uVar15 <= *(uint *)(&DAT_c06ed5b8 + iVar19 * 4))) &&
                    (0x7ff < uVar15 - 0xd800 && uVar15 != 0xfffe)) && (uVar15 != 0xffff)) {
LAB_c056377c:
                  cVar18 = '\0';
                  uVar7 = uVar15;
                  uVar13 = uVar15;
                }
              }
              goto LAB_c05634ac;
            }
            if (cVar18 != '\0') {
              cVar18 = '\x01';
              *(undefined1 *)(iVar16 + 0x17c) = 0;
              uVar7 = 0xfffd;
              uVar13 = 0xfffd;
              goto LAB_c05634ac;
            }
            if (uVar10 < 0x80) {
              uVar15 = uVar10;
              goto LAB_c056377c;
            }
            *(undefined4 *)(iVar16 + 0x11c) = 0;
            if ((uVar10 & 0xe0) == 0xc0) {
              *(uint *)(iVar16 + 0x180) = uVar10 & 0x1f;
              *(undefined1 *)(iVar16 + 0x17c) = 1;
              goto LAB_c05635ca;
            }
            if ((uVar10 & 0xf0) == 0xe0) {
              *(uint *)(iVar16 + 0x180) = uVar10 & 0xf;
              *(undefined1 *)(iVar16 + 0x17c) = 2;
              goto LAB_c05635ca;
            }
            if ((uVar10 & 0xf8) == 0xf0) {
              *(uint *)(iVar16 + 0x180) = uVar10 & 7;
              *(undefined1 *)(iVar16 + 0x17c) = 3;
              goto LAB_c05635ca;
            }
            if ((uVar10 & 0xfc) == 0xf8) {
              *(uint *)(iVar16 + 0x180) = uVar10 & 3;
              *(undefined1 *)(iVar16 + 0x17c) = 4;
              goto LAB_c05635ca;
            }
            uVar7 = 0xfffd;
            uVar13 = 0xfffd;
          } while ((uVar10 & 0xfe) != 0xfc);
          *(uint *)(iVar16 + 0x180) = uVar10 & 1;
          *(undefined1 *)(iVar16 + 0x17c) = 5;
LAB_c05635ca:
          if (pbVar14 + 1 == param_2 + param_3) {
            bVar6 = 0;
          }
          else {
            bVar6 = ~*(byte *)(param_1 + 0x124) & 1;
          }
          pbVar14 = pbVar14 + 1;
        } while (bVar6 != 0);
        if (-1 < (int)uStack_88) {
          (**(code **)(*(int *)(iVar16 + 0xd0) + 0x18))
                    (iVar16,iStack_7c,iStack_80 - iStack_7c >> 1,*(undefined4 *)(iVar16 + 0xf0),
                     uStack_88);
        }
      }
      piStack_74 = &iStack_30;
      console_conditional_schedule();
      console_unlock();
      uStack_2c = 0;
      iStack_30 = iVar16;
      atomic_notifier_call_chain(0xc0848c24,4,piStack_74);
      return iVar17;
    }
    if (DAT_c0800d1c == '\0') {
      DAT_c0800d1c = '\x01';
      printk(&DAT_c0764fc4,uVar4 + 1);
    }
    console_unlock();
  }
  return 0;
}
