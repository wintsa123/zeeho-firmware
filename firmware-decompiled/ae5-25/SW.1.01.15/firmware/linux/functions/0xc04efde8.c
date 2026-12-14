// 功能：YAFFS proc 调试写入：解析 ".b <block>" 打印块状态、".c <obj>:<chunk>" 打印对象 chunk 映射，以及由 +/-/= 与标志名组成的调试掩码修改命令，更新全局调试变量并列出各标志开关状态。
// 名称：yaffs_proc_write
// 地址：0xc04efde8
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * yaffs_proc_write(undefined4 param_1,byte *param_2,byte *param_3)

{
  uint *puVar1;
  code *pcVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *__s2;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  byte *unaff_r10;
  byte *pbVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  byte *pbStack_90;
  byte abStack_8c [104];

  uVar8 = (uint)*param_2;
  if (uVar8 == 0x2e) {
    __memzero(abStack_8c,100);
    pbVar12 = param_3;
    if ((byte *)0x62 < param_3) {
      pbVar12 = (byte *)0x63;
    }
    mmiocpy(abStack_8c,param_2,(size_t)pbVar12);
    pbVar6 = abStack_8c + 2;
    pbVar12 = pbVar6;
    if (abStack_8c[2] != ',' && abStack_8c[2] != '\0') {
      do {
        pbVar12 = pbVar12 + 1;
      } while (*pbVar12 != 0 && *pbVar12 != 0x2c);
    }
    *pbVar12 = 0;
    iVar17 = simple_strtol(pbVar6,0,0);
    iVar4 = simple_strtol(pbVar12 + 1,0,0);
    mutex_lock(0xc0845d68);
    puVar14 = DAT_c081a4b0;
    if ((undefined4 **)DAT_c081a4b0 != &DAT_c081a4b0) {
      do {
        iVar5 = puVar14[2];
        if (abStack_8c[1] == 'b') {
          if ((iVar17 < *(int *)(iVar5 + 0xf4)) || (*(int *)(iVar5 + 0xf8) < iVar17)) {
            if ((int)(DAT_c081a3c0 << 1) < 0) {
              printk(&DAT_c075b090,iVar17);
            }
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(2,0xc04f0078);
            (*pcVar2)();
          }
          iVar19 = iVar17 - *(int *)(iVar5 + 0xf4);
          iVar11 = *(int *)(iVar5 + 0x13c) + iVar19 * 8;
          if (iVar11 != 0) {
            printk("Block %d: state %d, retire %d, use %d, seq %d\n",iVar17,
                   *(byte *)(iVar11 + 2) >> 4,*(byte *)(iVar11 + 3) & 1,
                   (*(int *)(*(int *)(iVar5 + 0x13c) + iVar19 * 8) << 0xc) >> 0x16,
                   *(undefined4 *)(iVar11 + 4));
          }
        }
        else if (abStack_8c[1] == 'c') {
          iVar5 = yaffs_find_by_number(iVar5,iVar17);
          if (iVar5 == 0) {
            printk("No obj %d\n",iVar17);
          }
          else {
            if (iVar4 == 0) {
              uVar7 = *(undefined4 *)(iVar5 + 0x28);
            }
            else {
              uVar7 = yaffs_find_chunk_in_file(iVar5,iVar4,0);
            }
            printk("Nand chunk for %d:%d is %d\n",iVar17,iVar4,uVar7);
          }
        }
        puVar14 = (undefined4 *)*puVar14;
      } while ((undefined4 **)puVar14 != &DAT_c081a4b0);
    }
    mutex_unlock(0xc0845d68);
  }
  else {
    uVar16 = DAT_c081a3c0;
    if (param_3 != (byte *)0x0) {
      pbVar12 = (byte *)0x0;
      uVar9 = DAT_c081a3c0;
      if (param_3 == (byte *)0x0) goto LAB_c04efe94;
LAB_c04efe20:
      pbVar6 = param_2 + (int)pbVar12;
      while (uVar16 = uVar9, (int)((uint)(byte)(&DAT_c06e3e60)[uVar8] << 0x1a) < 0) {
        pbVar12 = pbVar12 + 1;
        if (param_3 <= pbVar12) {
          uVar8 = (uint)param_2[(int)pbVar12];
          break;
        }
        pbVar6 = pbVar6 + 1;
        uVar8 = (uint)*pbVar6;
      }
      do {
        uVar9 = uVar8 - 0x2b & 0xff;
        if ((uVar9 < 0x13) && ((1 << uVar9 & 0x40005U) != 0)) {
          pbVar12 = pbVar12 + 1;
        }
        else {
          uVar8 = 0x20;
        }
        pbVar6 = param_2 + (int)pbVar12;
        uVar9 = simple_strtoul(pbVar6,&pbStack_90,0);
        if (pbVar6 < pbStack_90) {
          pbVar12 = pbVar12 + ((int)pbStack_90 - (int)pbVar6);
        }
        else {
          uVar9 = (uint)param_2[(int)pbVar12];
          pbVar10 = (byte *)(uVar9 - 0x61);
          bVar22 = 0x5e < uVar9;
          bVar20 = uVar9 == 0x5f;
          if (!bVar20) {
            bVar22 = &DAT_00000018 < pbVar10;
          }
          bVar21 = pbVar10 != &DAT_00000019;
          if (bVar22 && (!bVar20 && bVar21)) {
            unaff_r10 = abStack_8c;
          }
          if (!bVar22 || (bVar20 || !bVar21)) {
            pbVar10 = (byte *)0x1;
          }
          if (bVar22 && (!bVar20 && bVar21)) {
            pbVar10 = (byte *)0x0;
          }
          if (!bVar22 || (bVar20 || !bVar21)) {
            unaff_r10 = abStack_8c;
            pbVar15 = pbVar6 + 0x28;
            pbVar3 = pbVar12 + (1 - (int)pbVar6);
            iVar17 = 1 - (int)pbVar6;
            pbVar18 = unaff_r10;
            do {
              pbVar10 = pbVar6 + iVar17;
              pbVar12 = pbVar6 + (int)pbVar3;
              *pbVar18 = (byte)uVar9;
              pbVar6 = pbVar6 + 1;
              uVar9 = (uint)*pbVar6;
              bVar22 = 0x5e < uVar9;
              if (uVar9 != 0x5f) {
                bVar22 = 0x18 < uVar9 - 0x61;
              }
              if (bVar22 && (uVar9 != 0x5f && uVar9 - 0x61 != 0x19)) goto LAB_c04efee4;
              pbVar18 = pbVar18 + 1;
            } while (pbVar15 != pbVar6);
            pbVar10 = (byte *)0x28;
          }
LAB_c04efee4:
          iVar17 = 0;
          __s2 = "allocate";
          abStack_8c[(int)pbVar10] = 0;
          while (iVar4 = strcmp((char *)unaff_r10,__s2), iVar4 != 0) {
            iVar17 = iVar17 + 1;
            __s2 = (char *)(&DAT_c06dd100)[iVar17 * 2];
            if (__s2 == (char *)0x0) goto LAB_c04eff22;
          }
          uVar9 = (&DAT_c06dd104)[iVar17 * 2];
        }
        if (uVar8 == 0x2d) {
          uVar9 = uVar16 & ~uVar9;
        }
        else if (uVar8 != 0x3d) {
          uVar9 = uVar9 | uVar16;
        }
        if (param_3 <= pbVar12) {
          uVar16 = uVar9;
          break;
        }
        uVar8 = (uint)param_2[(int)pbVar12];
        if (pbVar12 < param_3) goto LAB_c04efe20;
LAB_c04efe94:
        uVar16 = uVar9;
      } while( true );
    }
LAB_c04eff22:
    DAT_c081a3c0 = uVar16 | 0xf0000000;
    printk(&DAT_c075b124);
    if ((uVar16 & 0xf0000000) != 0) {
      piVar13 = &DAT_c06dd100;
      while (*piVar13 != 0) {
        puVar1 = (uint *)(piVar13 + 1);
        piVar13 = piVar13 + 2;
        if ((*puVar1 & ~uVar16) == 0) {
          uVar7 = 0x2b;
        }
        else {
          uVar7 = 0x2d;
        }
        printk(&DAT_c075b13c,uVar7);
      }
    }
  }
  return param_3;
}
