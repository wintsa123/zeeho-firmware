// 功能：向 /dev/vcs 或 /dev/vcsa 写屏：申请临时页从用户态分批拷贝，console_lock 下定位 VC 与屏幕位置，用 vcs_scr_writew 写字符/属性并处理回绕，最后释放页。
// 名称：vcs_write
// 地址：0xc055b718
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vcs_write(int param_1,uint param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  byte *pbStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  int iStack_30;
  byte abStack_2c [8];

  iVar12 = *(int *)(param_1 + 0x10);
  uVar8 = *(uint *)(iVar12 + 0x2c);
  uStack_58 = param_2;
  iStack_44 = iVar12;
  puStack_34 = param_4;
  pbStack_54 = (byte *)__get_free_pages(0x24000c0,0);
  if (pbStack_54 == (byte *)0x0) {
    return 0xfffffff4;
  }
  uVar7 = *param_4;
  console_lock();
  iVar3 = vcs_vc(iVar12,&iStack_30);
  if (iVar3 == 0) {
    uStack_50 = 0xfffffffa;
  }
  else {
    uStack_60 = uVar7;
    iVar12 = vcs_size(iVar12);
    if (iVar12 < (int)uVar7 || (int)uVar7 < 0) {
      uStack_50 = 0xffffffea;
    }
    else {
      uStack_5c = iVar12 - uVar7;
      if (param_3 <= iVar12 - uVar7) {
        uStack_5c = param_3;
      }
      if (uStack_5c != 0) {
        uStack_38 = uVar8 & 0x80;
        uStack_3c = (uint)&uStack_60 & 0xffffe000;
        iVar12 = 0;
        uStack_50 = 0;
        iStack_48 = 0;
        do {
          console_unlock();
          uVar8 = uStack_5c;
          if (0xfff < uStack_5c) {
            uVar8 = 0x1000;
          }
          uVar6 = *(uint *)(uStack_3c + 8);
          uVar5 = uStack_58 + uVar8;
          uVar7 = uVar5;
          if (!CARRY4(uStack_58,uVar8)) {
            uVar7 = (uVar5 - uVar6) - 1;
          }
          if (!CARRY4(uStack_58,uVar8) && uVar5 <= uVar6) {
            uVar6 = 0;
          }
          if (uVar6 != 0) {
            __memzero(pbStack_54,uVar8,uVar7);
            console_lock();
LAB_c055b9f8:
            if (uStack_50 == 0) {
              uStack_50 = 0xfffffff2;
              goto LAB_c055b91a;
            }
LAB_c055b95a:
            uVar8 = *puStack_34;
            *puStack_34 = uVar8 + uStack_50;
            puStack_34[1] = puStack_34[1] + ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar8,uStack_50)
            ;
            goto LAB_c055b974;
          }
          iVar4 = arm_copy_from_user(pbStack_54,uStack_58,uVar8);
          if (iVar4 == 0) {
            console_lock();
            uVar7 = vcs_size(iStack_44);
            uVar5 = uStack_60;
            pbVar16 = pbStack_54;
          }
          else {
            uVar8 = uVar8 - iVar4;
            __memzero(pbStack_54 + uVar8,iVar4);
            console_lock();
            if (uVar8 == 0) goto LAB_c055b9f8;
            uVar7 = vcs_size(iStack_44);
            uVar5 = uStack_60;
            pbVar16 = pbStack_54;
          }
          uStack_60 = uVar5;
          pbStack_54 = pbVar16;
          if ((int)uVar7 < 0) {
            if (uStack_50 != 0) goto LAB_c055b95a;
            uStack_50 = uVar7;
            goto LAB_c055b91a;
          }
          if ((int)uVar7 <= (int)uVar5) break;
          iVar4 = *(int *)(iVar3 + 0xac);
          if ((int)(uVar7 - uVar5) <= (int)uVar8) {
            uVar8 = uVar7 - uVar5;
          }
          uStack_4c = uVar8;
          if (uStack_38 == 0) {
            iVar13 = screen_pos(iVar3,uVar5,iStack_30);
            iStack_48 = iVar13;
            __aeabi_idivmod(uVar5,iVar4);
            if ((int)uStack_4c < 1) {
              iVar12 = iStack_48;
            }
            else {
              pbVar11 = pbStack_54 + uStack_4c;
              pbVar16 = pbStack_54;
              iVar9 = extraout_r1_00;
              iVar14 = (uVar5 + iVar4) - extraout_r1_00;
              do {
                bVar1 = *pbVar16;
                uVar8 = vcs_scr_readw(iVar3,iVar13);
                iVar9 = iVar9 + 1;
                pbVar16 = pbVar16 + 1;
                iVar12 = iVar13 + 2;
                vcs_scr_writew(iVar3,uVar8 & 0xff00 | (uint)bVar1,iVar13);
                iVar15 = iVar14;
                if (iVar4 == iVar9) {
                  iVar15 = iVar14 + iVar4;
                  iVar12 = screen_pos(iVar3,iVar14,iStack_30);
                  iVar9 = 0;
                }
                iVar13 = iVar12;
                iVar14 = iVar15;
              } while (pbVar16 != pbVar11);
            }
          }
          else {
            if ((int)uVar5 < 4) {
              getconsxy(iVar3,abStack_2c + 2);
              uStack_40 = uStack_60;
              pbVar16 = pbStack_54;
              if (0 < (int)uVar8) {
                pbVar11 = abStack_2c + uStack_60;
                do {
                  uStack_40 = uStack_40 + 1;
                  uVar8 = uVar8 - 1;
                  bVar1 = *pbVar16;
                  pbVar16 = pbVar16 + 1;
                  *pbVar11 = bVar1;
                  pbVar11 = pbVar11 + 1;
                } while (0 < (int)uVar8 && (int)uStack_40 < 4);
              }
              if (iStack_30 == 0) {
                putconsxy(iVar3,abStack_2c + 2);
              }
            }
            else {
              uStack_40 = uVar5;
            }
            uVar7 = uStack_40 - 4;
            iVar13 = (int)uVar7 / 2;
            __aeabi_idivmod(iVar13,iVar4);
            pbVar11 = pbVar16;
            if (0 < (int)uVar8) {
              iStack_48 = screen_pos(iVar3,iVar13,iStack_30);
              if ((uVar7 & 1) == 0) {
                iVar13 = iVar13 - extraout_r1;
                iVar12 = iStack_48;
                iVar9 = extraout_r1;
              }
              else {
                iVar9 = extraout_r1 + 1;
                pbVar11 = pbVar16 + 1;
                bVar1 = *pbVar16;
                iVar12 = iStack_48 + 2;
                uVar2 = vcs_scr_readw(iVar3);
                uVar8 = uVar8 - 1;
                vcs_scr_writew(iVar3,CONCAT11(bVar1,uVar2),iStack_48);
                iVar13 = (int)(uStack_40 - 3) / 2;
                if (iVar4 == iVar9) {
                  iVar9 = 0;
                  iVar12 = screen_pos(iVar3,iVar13,iStack_30);
                }
                else {
                  iVar13 = iVar13 - iVar9;
                }
              }
              if (1 < (int)uVar8) {
                uStack_40 = uVar8 - 2 >> 1;
                pbVar16 = pbVar11 + (uStack_40 + 1) * 2;
                iVar13 = iVar13 + iVar4;
                do {
                  while( true ) {
                    pbVar10 = pbVar11 + 2;
                    iVar9 = iVar9 + 1;
                    vcs_scr_writew(iVar3,*(undefined2 *)pbVar11,iVar12);
                    iVar12 = iVar12 + 2;
                    pbVar11 = pbVar10;
                    if (iVar4 != iVar9) break;
                    iVar12 = screen_pos(iVar3,iVar13,iStack_30);
                    iVar9 = 0;
                    iVar13 = iVar13 + iVar4;
                    if (pbVar16 == pbVar10) goto LAB_c055b8ec;
                  }
                } while (pbVar16 != pbVar10);
LAB_c055b8ec:
                uVar8 = (uVar8 - 2) + uStack_40 * -2;
                pbVar11 = pbVar16;
              }
            }
            if (uVar8 == 1) {
              bVar1 = *pbVar11;
              uVar8 = vcs_scr_readw(iVar3,iVar12);
              vcs_scr_writew(iVar3,uVar8 & 0xff00 | (uint)bVar1,iVar12);
            }
          }
          uStack_5c = uStack_5c - uStack_4c;
          uStack_50 = uStack_50 + uStack_4c;
          uStack_58 = uStack_58 + uStack_4c;
          uStack_60 = uStack_60 + uStack_4c;
          if (iStack_48 != 0) {
            update_region(iVar3,iStack_48,iVar12 - iStack_48 >> 1);
          }
        } while (uStack_5c != 0);
        uVar8 = *puStack_34;
        *puStack_34 = uVar8 + uStack_50;
        puStack_34[1] = puStack_34[1] + ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar8,uStack_50);
        if (uStack_50 != 0) {
LAB_c055b974:
          vcs_scr_updated(iVar3);
          goto LAB_c055b91a;
        }
      }
      uStack_50 = 0;
    }
  }
LAB_c055b91a:
  console_unlock();
  free_pages(pbStack_54,0);
  return uStack_50;
}
