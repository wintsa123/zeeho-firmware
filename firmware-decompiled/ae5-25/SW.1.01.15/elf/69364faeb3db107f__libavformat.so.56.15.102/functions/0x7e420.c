// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_r8、avio_rb16、av_log、FUN_0009d104、av_free_packet，使用字符串 "Insufficient data "，并访问全局量 LAB_0007e582，根据条件分支处理。
// 名称：FUN_0007e420
// 地址：0x7e420
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0007e420(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int param_5
                 ,void *param_6,uint *param_7,uint param_8,undefined8 param_9)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  void *pvVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  size_t sVar15;
  undefined4 *puVar16;
  int iVar17;
  size_t sVar18;
  int iVar19;
  undefined8 uVar20;
  uint local_48;
  uint local_44;
  uint local_38;

  iVar7 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_3[2] + 8) == 0) {
    *(undefined4 *)(iVar7 + 8) = param_3[1];
    uVar12 = avio_r8(param_2);
    iVar8 = (int)uVar12 >> 6;
    iVar5 = 0;
    if (iVar8 == 3) {
      uVar13 = param_5 - 1;
      local_44 = 0;
LAB_0007e582:
      uVar3 = avio_rb16(param_2);
      if ((int)(uVar3 << 0x11) < 0) {
        iVar19 = uVar13 - 2;
        uVar14 = (uVar3 & 0x7fff) - 0x4000;
      }
      else {
        uVar14 = avio_rb16(param_2);
        iVar19 = uVar13 - 4;
        uVar14 = uVar14 | (uVar3 & 0x7fff) << 0x10;
      }
      uVar13 = avio_rb16(param_2);
      if ((int)(uVar13 << 0x11) < 0) {
        iVar19 = iVar19 + -2;
        local_38 = (uVar13 & 0x7fff) - 0x4000;
      }
      else {
        local_38 = avio_rb16(param_2);
        iVar19 = iVar19 + -4;
        local_38 = local_38 | (uVar13 & 0x7fff) << 0x10;
      }
      iVar17 = avio_r8(param_2);
      uVar13 = iVar19 - 1;
      if ((int)uVar13 < 0) {
LAB_0007e822:
        av_log(param_1,0x10,"Insufficient data\n");
        return 0xffffffff;
      }
      *(uint *)(iVar7 + 0xc) = uVar13;
      if (-1 < iVar8 << 0x1f) {
        *param_7 = local_44;
        if (((local_44 & 0x7f) == 1) || (iVar17 != param_4[0x16])) {
          iVar5 = FUN_0009d104(param_2,uVar14);
          if (iVar5 < (int)uVar14) {
            av_log(param_1,0x10,"Impossibly sized packet\n");
            return 0xbebbb1b7;
          }
          iVar5 = (uVar12 & 0x3f) * 2 + 1;
          param_4[0x18] = iVar5;
          param_4[0x14] = uVar14 + iVar5 * 8 + 1;
          av_free_packet(param_4);
          iVar5 = av_new_packet(param_4,param_4[0x14]);
          if (iVar5 < 0) {
            return 0xfffffff4;
          }
          memset((void *)param_4[6],0,param_4[7]);
          param_4[0x17] = 0;
          param_4[0x16] = iVar17;
          iVar5 = param_4[0x18] * 8 + 1;
          param_4[0x15] = iVar5;
          uVar20 = avio_seek(param_2,iVar5,0,0,1);
          *(undefined8 *)(param_4 + 0x1a) = uVar20;
        }
        if ((iVar8 == 2) && ((int)local_38 <= (int)uVar13)) {
          uVar13 = local_38;
        }
        iVar5 = param_4[0x17] + 1;
        param_4[0x17] = iVar5;
        if ((int)param_4[0x18] < iVar5) {
          av_log(param_1,0x10,"cur slice %d, too large\n");
          return 0xffffffff;
        }
        if (param_4[6] == 0) {
          return 0xfffffff4;
        }
        iVar5 = param_4[6] + iVar5 * 8;
        *(undefined1 *)(iVar5 + -7) = 1;
        *(undefined1 *)(iVar5 + -6) = 0;
        *(undefined1 *)(iVar5 + -5) = 0;
        *(undefined1 *)(iVar5 + -4) = 0;
        *(int *)(param_4[6] + param_4[0x17] * 8 + -3) = param_4[0x15] + param_4[0x18] * -8 + -1;
        if ((int)param_4[0x14] < (int)(param_4[0x15] + uVar13)) {
          av_log(param_1,0x10,"outside videobufsize\n");
          return 0xffffffff;
        }
        uVar12 = avio_read(param_2,param_4[0x15] + param_4[6],uVar13);
        if (uVar12 != uVar13) {
          return 0xfffffffb;
        }
        iVar5 = param_4[0x15];
        param_4[0x15] = iVar5 + uVar13;
        *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) - uVar13;
        if ((iVar8 != 2) && (iVar5 + uVar13 != param_4[0x14])) {
          return 0xffffffff;
        }
        *(char *)param_4[6] = (char)param_4[0x17] + -1;
        memcpy(param_6,param_4,0x50);
        iVar8 = param_4[0x17];
        iVar5 = param_4[0x18];
        param_4[6] = 0;
        param_4[7] = 0;
        *param_4 = 0;
        param_4[0xd] = 0;
        if (iVar5 != iVar8) {
          memmove((void *)(*(int *)((int)param_6 + 0x18) + iVar8 * 8 + 1),
                  (void *)(*(int *)((int)param_6 + 0x18) + iVar5 * 8 + 1),
                  param_4[0x15] + -1 + iVar5 * -8);
          iVar8 = param_4[0x17];
          iVar5 = param_4[0x18];
        }
        uVar11 = param_4[0x1a];
        uVar4 = param_4[0x1b];
        *(int *)((int)param_6 + 0x1c) = param_4[0x15] + (iVar8 - iVar5) * 8;
        *(undefined4 *)((int)param_6 + 0x40) = uVar11;
        *(undefined4 *)((int)param_6 + 0x44) = uVar4;
        uVar11 = *param_3;
        iVar5 = param_3[2];
        param_4[0x18] = 0;
        goto LAB_0007e536;
      }
      if (iVar8 == 3) {
        param_9 = VectorShiftRight(CONCAT44(local_38,local_38),0x20);
        if ((int)uVar13 < (int)uVar14) {
          av_log(param_1,0x10,"Insufficient remaining len\n");
          return 0xffffffff;
        }
        iVar5 = uVar13 - uVar14;
        uVar13 = uVar14;
      }
    }
    else {
      uVar13 = param_5 - 2;
      local_44 = avio_r8(param_2);
      if (iVar8 != 1) goto LAB_0007e582;
      if ((int)uVar13 < 0) goto LAB_0007e822;
    }
    *(int *)(iVar7 + 0xc) = iVar5;
    iVar5 = av_new_packet(param_6,uVar13 + 9);
    if (iVar5 < 0) {
      return 0xfffffffb;
    }
    **(undefined1 **)((int)param_6 + 0x18) = 0;
    iVar5 = *(int *)((int)param_6 + 0x18);
    *(undefined1 *)(iVar5 + 1) = 1;
    *(undefined1 *)(iVar5 + 2) = 0;
    *(undefined1 *)(iVar5 + 3) = 0;
    *(undefined1 *)(iVar5 + 4) = 0;
    iVar5 = *(int *)((int)param_6 + 0x18);
    *(undefined1 *)(iVar5 + 5) = 0;
    *(undefined1 *)(iVar5 + 6) = 0;
    *(undefined1 *)(iVar5 + 7) = 0;
    *(undefined1 *)(iVar5 + 8) = 0;
    uVar12 = avio_read(param_2,*(int *)((int)param_6 + 0x18) + 9,uVar13);
    if (uVar12 != uVar13) {
      av_free_packet(param_6);
      av_log(param_1,0x10,"Failed to read %d bytes\n",uVar13);
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      return 0xfffffffb;
    }
  }
  else {
    if (*(int *)(param_3[2] + 8) != 1) {
      av_get_packet(param_2,param_6,param_5);
      uVar11 = *param_3;
      iVar5 = param_3[2];
      goto LAB_0007e536;
    }
    iVar5 = param_4[0x33];
    bVar2 = iVar5 == 0x34746e49 || iVar5 == 0x726e6567;
    if (iVar5 == 0x72706973 || bVar2) {
      iVar8 = param_4[0x20];
      sVar15 = param_4[0x21];
      sVar18 = param_4[0x1f];
      sVar9 = param_4[0x22];
      if ((param_8 & 2) == 0) {
        uVar12 = param_4[0x1e];
        if (uVar12 == 0) goto LAB_0007e75e;
      }
      else {
        param_4[0x1e] = 0;
LAB_0007e75e:
        *(undefined8 *)(param_4 + 0x1c) = param_9;
        uVar12 = 0;
      }
      if (iVar5 == 0x726e6567) {
        iVar5 = FUN_000ad2d8(sVar9,sVar18);
        if (0 < iVar5) {
          iVar19 = 0;
          iVar17 = sVar18 * ((uVar12 & 1) * ((iVar8 + 1) / 2) + ((int)uVar12 >> 1));
          do {
            pvVar10 = (void *)(param_4[6] + iVar17);
            sVar15 = avio_read(param_2,pvVar10,sVar18);
            if (sVar18 != sVar15) {
              sVar6 = sVar18;
              if (-1 < (int)sVar15) {
                sVar6 = sVar18 - sVar15;
                pvVar10 = (void *)((int)pvVar10 + sVar15);
              }
              memset(pvVar10,0,sVar6);
              av_log(param_1,0x10,"Failed to fully read block\n");
            }
            iVar19 = iVar19 + 1;
            iVar17 = iVar17 + iVar8 * sVar18;
          } while (iVar19 != iVar5);
        }
      }
      else if (iVar5 == 0x72706973) {
        pvVar10 = (void *)(uVar12 * sVar9 + param_4[6]);
        sVar15 = avio_read(param_2,pvVar10,sVar9);
        if (sVar9 != sVar15) {
          if ((int)sVar15 < 0) {
            sVar15 = sVar9;
          }
          else {
            pvVar10 = (void *)(sVar15 + (int)pvVar10);
            sVar15 = sVar9 - sVar15;
          }
          memset(pvVar10,0,sVar15);
          av_log(param_1,0x10,"Failed to fully read block\n");
        }
      }
      else if ((bVar2) && (1 < iVar8)) {
        iVar5 = uVar12 * sVar15;
        iVar19 = 0;
        do {
          pvVar10 = (void *)(param_4[6] + iVar5);
          sVar18 = avio_read(param_2,pvVar10,sVar15);
          if (sVar15 != sVar18) {
            sVar6 = sVar15;
            if (-1 < (int)sVar18) {
              sVar6 = sVar15 - sVar18;
              pvVar10 = (void *)((int)pvVar10 + sVar18);
            }
            memset(pvVar10,0,sVar6);
            av_log(param_1,0x10,"Failed to fully read block\n");
          }
          iVar19 = iVar19 + 1;
          iVar5 = iVar5 + sVar9 * 2;
        } while (iVar19 < iVar8 / 2);
      }
      iVar5 = param_4[0x1e];
      param_4[0x1e] = iVar5 + 1;
      if (iVar5 + 1 < iVar8) {
        return 0xffffffff;
      }
      if (param_4[0x33] == 0x72706973) {
        FUN_0007ed50(param_4[6],iVar8,sVar9);
      }
      iVar5 = param_3[2];
      uVar11 = *param_3;
      param_4[0x1e] = 0;
      uVar4 = *(undefined4 *)(iVar5 + 0x1b0);
      *(undefined4 *)(iVar7 + 0x10) = uVar11;
      uVar4 = FUN_000ad2d8(sVar9 * iVar8,uVar4);
      *(undefined4 *)(iVar7 + 0x14) = uVar4;
      goto LAB_0007e536;
    }
    if (iVar5 == 0x73726276 || iVar5 == 0x66726276) {
      *(undefined4 *)(iVar7 + 0x10) = *param_3;
      uVar12 = avio_rb16(param_2);
      uVar12 = (uVar12 & 0xff) >> 4;
      param_4[0x1e] = uVar12;
      if (uVar12 == 0) {
        return 0xffffffff;
      }
      puVar16 = param_4 + 0x22;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        uVar11 = avio_rb16(param_2);
        puVar16 = puVar16 + 1;
        *puVar16 = uVar11;
      } while (iVar5 < (int)param_4[0x1e]);
      uVar11 = *param_3;
      iVar5 = param_3[2];
      *(undefined4 *)(iVar7 + 0x14) = param_4[0x1e];
      *(undefined8 *)(param_4 + 0x1c) = param_9;
      goto LAB_0007e536;
    }
    av_get_packet(param_2,param_6,param_5);
    iVar5 = param_3[2];
    if ((*(char **)(iVar5 + 0x30) != "BAVCODEC_56") ||
       (iVar8 = *(int *)((int)param_6 + 0x18), *(int *)((int)param_6 + 0x1c) < 1)) {
      uVar11 = *param_3;
      goto LAB_0007e536;
    }
    iVar5 = iVar8 + 2;
    do {
      iVar19 = iVar5 + 2;
      uVar1 = *(undefined1 *)(iVar5 + -2);
      *(undefined1 *)(iVar5 + -2) = *(undefined1 *)(iVar5 + -1);
      *(undefined1 *)(iVar5 + -1) = uVar1;
      iVar5 = iVar19;
    } while ((-2 - iVar8) + iVar19 < *(int *)((int)param_6 + 0x1c));
  }
  uVar11 = *param_3;
  iVar5 = param_3[2];
LAB_0007e536:
  local_48 = param_8 & 2;
  *(undefined8 *)((int)param_6 + 8) = param_9;
  *(undefined4 *)((int)param_6 + 0x20) = uVar11;
  if (local_48 != 0) {
    *(uint *)((int)param_6 + 0x24) = *(uint *)((int)param_6 + 0x24) | 1;
  }
  if (*(int *)(iVar5 + 8) == 1) {
    return *(uint *)(iVar7 + 0x14);
  }
  return 0;
}
